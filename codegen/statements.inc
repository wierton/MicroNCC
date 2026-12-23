// Shared AST traversal. Each backend supplies its expression, branch,
// declaration and return emitters, plus function-local scope state.
static void statement(node_t *s);

static void compound(node_t *block) {
	size_t before = vector_size(&locals);
	node_t *list = get_child_node(block, StmtList);
	for (node_t *s = list ? list->child : NULL; s; s = s->sibling) {
		statement(s);
		assert(depth == 0);
	}
	while (vector_size(&locals) > before)
		vector_pop(&locals);
}

// A switch redirects break but leaves the nearest loop's continue target intact.
static vec_t *break_sites, *continue_sites;

static void resolve_jumps(vec_t *sites) {
	while (vector_size(sites))
		patch(*(size_t *)vector_pop(sites), code.size);
	vector_free(sites);
}

static void loop_statement(node_t *s) {
	vec_t breaks, continues;
	vec_t *saved_breaks = break_sites, *saved_continues = continue_sites;
	break_sites = &breaks;
	continue_sites = &continues;
	vector_init(&breaks, sizeof(size_t));
	vector_init(&continues, sizeof(size_t));
	size_t before = vector_size(&locals);
	bool post = s->child->token == DO;
	node_t *condition = get_child_node(s, Exp);
	node_t *step = NULL;
	if (s->child->token == FOR) {
		node_t *init = get_child_node_w(s, ExpStmt);
		node_t *decl = get_child_node(init, Decln);
		node_t *value = get_child_node(init, Exp);
		if (decl) declaration(decl);
		if (value) expression(value);
		step = condition;
		condition = get_child_node(get_child_node_with_skip_w(s, ExpStmt, 1), Exp);
	}

	size_t start = code.size;
	if (!post && condition) {
		expression(condition);
		size_t out = jump_if(false, condition->dt);
		vector_push(&breaks, &out);
	}
	statement(get_child_node_w(s, Stmt));
	resolve_jumps(&continues);
	if (step) expression(step);
	if (post) {
		expression(condition);
		patch(jump_if(true, condition->dt), start);
	} else {
		patch(jump(), start);
	}
	resolve_jumps(&breaks);
	break_sites = saved_breaks;
	continue_sites = saved_continues;
	while (vector_size(&locals) > before)
		vector_pop(&locals);
}

// Emit the body in source order for fallthrough, then jump back to the
// selected label from a dispatch block. The selector stays in the result register until
// dispatch, so side effects in the controlling expression happen once.
typedef struct {
	uint32_t value;
	size_t target;
} case_t;

typedef struct {
	vec_t cases;
	size_t fallback;
	bool has_default;
} selection_t;

static selection_t *selection;

static void case_label(node_t *s) {
	if (!selection) reject(s, "case or default outside a switch\n");
	if (s->child->token == DEFAULT) {
		if (selection->has_default) reject(s, "duplicate default\n");
		selection->fallback = code.size;
		selection->has_default = true;
	} else {
		node_t *value = get_child_node_w(s, Exp);
		if (value->production != AST_Exp_is_NUM || !integer(value->dt))
			reject(s, "case requires an integer constant\n");
		case_t label = {VAL_OF(value).u32, code.size};
		case_t *cases = vector_ptr(&selection->cases);
		for (size_t i = 0; i < vector_size(&selection->cases); i++)
			if (cases[i].value == label.value) reject(s, "duplicate case value\n");
		vector_push(&selection->cases, &label);
	}
	statement(get_child_node_w(s, Stmt));
}

static void switch_statement(node_t *s) {
	node_t *selector = get_child_node_w(s, Exp);
	if (!integer(selector->dt)) reject(s, "switch requires an integer\n");
	expression(selector);
	size_t dispatch = jump();

	selection_t group = {0}, *outer = selection;
	selection = &group;
	vector_init(&group.cases, sizeof(case_t));
	vec_t breaks, *saved = break_sites;
	vector_init(&breaks, sizeof(size_t));
	break_sites = &breaks;
	statement(get_child_node_w(s, Stmt));
	size_t end = jump();
	patch(dispatch, code.size);

	case_t *cases = vector_ptr(&group.cases);
	for (size_t i = 0; i < vector_size(&group.cases); i++) {
		branch_case(cases[i].value, cases[i].target);
	}
	if (group.has_default) patch(jump(), group.fallback);
	patch(end, code.size);
	resolve_jumps(&breaks);
	vector_free(&group.cases);
	break_sites = saved;
	selection = outer;
}

// Labels have function scope, even when written inside nested blocks.
typedef struct {
	node_t *id;
	bool defined;
	size_t target;
	vec_t pending;
} label_t;

static vec_t labels;

static void named_jump(node_t *s) {
	node_t *id = get_child_node_w(s, ID);
	label_t *items = vector_ptr(&labels), *label = NULL;
	for (size_t i = 0; i < vector_size(&labels); i++)
		if (!strcmp(items[i].id->id, id->id)) {
			label = &items[i];
			break;
		}
	if (!label) {
		label = vector_new(&labels);
		*label = (label_t){.id = id};
		vector_init(&label->pending, sizeof(size_t));
	}
	if (s->child->token == GOTO) {
		size_t site = jump();
		if (label->defined)
			patch(site, label->target);
		else
			vector_push(&label->pending, &site);
	} else {
		if (label->defined) reject(id, "duplicate label '%s'\n", id->id);
		label->defined = true;
		label->target = code.size;
		resolve_jumps(&label->pending);
	}
}

static void finish_labels(void) {
	label_t *items = vector_ptr(&labels);
	for (size_t i = 0; i < vector_size(&labels); i++)
		if (!items[i].defined) reject(items[i].id, "undefined label '%s'\n", items[i].id->id);
	vector_free(&labels);
}

static void statement(node_t *s) {
	switch (s->production) {
	case AST_Stmt_is_GOTO_ID_SEMI:
	case AST_Stmt_is_ID_COLON: named_jump(s); break;
	case AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt: switch_statement(s); break;
	case AST_Stmt_is_CASE_Exp_COLON_Stmt:
	case AST_Stmt_is_DEFAULT_COLON_Stmt: case_label(s); break;
	case AST_Stmt_is_WHILE_LP_Exp_RP_Stmt:
	case AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI:
	case AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt:
	case AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt: loop_statement(s); break;
	case AST_Stmt_is_BREAK_SEMI:
	case AST_Stmt_is_CONTINUE_SEMI: {
		vec_t *sites = s->child->token == BREAK ? break_sites : continue_sites;
		if (!sites) reject(s, "loop control outside a loop or valid switch context\n");
		size_t at = jump();
		vector_push(sites, &at);
		break;
	}
	case AST_Stmt_is_SEMI: break;
	case AST_Stmt_is_Decln: declaration(get_child_node_w(s, Decln)); break;
	case AST_Stmt_is_Exp_SEMI: expression(get_child_node_w(s, Exp)); break;
	case AST_Stmt_is_CompSt: compound(get_child_node_w(s, CompSt)); break;
	case AST_Stmt_is_RETURN_SEMI: emit_return(); break;
	case AST_Stmt_is_RETURN_Exp_SEMI:
		convert_expression(get_child_node_w(s, Exp), return_type);
		emit_return();
		break;
	case AST_Stmt_is_IF_LP_Exp_RP_Stmt:
	case AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt: {
		node_t *condition = get_child_node_w(s, Exp);
		expression(condition);
		size_t no = jump_if(false, condition->dt);
		statement(get_child_node_w(s, Stmt));
		node_t *other = get_child_node_with_skip(s, Stmt, 1);
		if (other) {
			size_t end = jump();
			patch(no, code.size);
			statement(other);
			patch(end, code.size);
		} else
			patch(no, code.size);
		break;
	}
	default: reject(s, "unsupported statement '%s'\n", node_format(s->child));
	}
}
