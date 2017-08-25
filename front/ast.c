#define __AST_C__
#include "front-com.h"
#undef __AST_C__
#include "constant.h"

void process_bottom_up_hook(node_t *root);

node_t *astroot = NULL;

extern node_t *active_node;

node_t *new_node() {
	node_t *pnd = (node_t *)malloc(sizeof(node_t));
	memset(pnd, 0, sizeof(node_t));
	return pnd;
}

node_t *new_sym_node(int lexval, YYLTYPE *yyinfo) {
	node_t *pnd = new_node();
	pnd->token = lexval;
	pnd->location = CONVERT_TO_LOCATION(yyinfo);
	return pnd;
}

node_t *astnode_join_string(node_t *s1, node_t *s2) {
	char *join_string = stradd(VAL_OF(s1).string, VAL_OF(s2).string);

	free(VAL_OF(s1).string);
	free(VAL_OF(s2).string);

	free(s2);

	VAL_OF(s1).string = join_string;

	return s1;
}

void replace_node_by(node_t *dst, node_t *src) {
	assert(dst->token == src->token);

	node_t *child = dst->child;

	src->sibling = dst->sibling;
	memcpy(dst, src, sizeof(node_t));

	free_all_reachable_nodes_except(child, src);
}

void free_node(node_t *root) {
	switch(root->token) {
		case LITERAL:free(VAL_OF(root).string);break;
		case STRING: free(VAL_OF(root).string);break;
		case ID:     free(root->id);           break;
	}

	free(root);
}

void free_all_reachable_nodes_except(node_t *root, node_t *except) {
	if(root == NULL || root == except) return;
	free_all_reachable_nodes_except(root->child, except);
	free_all_reachable_nodes_except(root->sibling, except);
	/* free root */
	free_node(root);
}

void free_all_reachable_nodes(node_t *root) {
	if(!root) return;
	free_all_reachable_nodes(root->child);
	free_all_reachable_nodes(root->sibling);
	/* free root */
	free_node(root);
}

void free_ast(node_t *root) {
	/* free root */
	free_all_reachable_nodes(root);
}

void free_all_child_nodes(node_t *root) {
	/* keep root */
	node_t *head = HEAD_OF(root);
	free_all_reachable_nodes(head);

	root->child = NULL;
}

node_t *__attribute__((noinline)) build_subast(int nodetype, YYLTYPE *yyinfo, ...) {
	node_t *root = new_node();

	/*node info*/
	root->production = nodetype;
	root->token = syntax_rules[nodetype].root_type;

	root->location = CONVERT_TO_LOCATION(yyinfo);

	/* contruct virtual node */
	node_t *virtual_child = &(node_t){ .sibling = NULL };
	node_t *prev_child = virtual_child;

	/* valist start */
	va_list vlist;
	va_start(vlist, yyinfo);
	for(int i = 0; i < syntax_rules[nodetype].nr_child; i++) {
		node_t *cur_child = va_arg(vlist, node_t*);

		prev_child->sibling = cur_child;
		prev_child = cur_child;
	}
	va_end(vlist);

	/* attach first child */
	root->child = virtual_child->sibling;

	active_node = root;

	process_bottom_up_hook(root);

	return root;
}


node_t *build_nodelist_is_node(int production, YYLTYPE *yyinfo, node_t *node) {
	node_t *root = new_node();
	/* set production */
	root->production = production;
	/* set token */
	root->token = syntax_rules[production].root_type;
	/* set first child */
	root->child = node;
	/* set last child */
	root->eni.last_child = node;
	/* locate root */
	root->location = CONVERT_TO_LOCATION(yyinfo);

	process_bottom_up_hook(root);

	return root;
}

node_t *build_nodelist_is_nodelist_node(int production, YYLTYPE *yyinfo, node_t *nodelist, node_t *node) {
	node_t *root = nodelist;

	root->eni.last_child->sibling = node;

	root->eni.last_child = node;

	root->location = CONVERT_TO_LOCATION(yyinfo);

	process_bottom_up_hook(root);

	return root;
}



/*some function for searching child node*/
node_t *get_child_node_with_skip(node_t *root, int token, int skip) {
	if(skip < 0) return NULL;
	if(!root) return NULL;
	node_t *child = root->child;
	while(child) {
		if(child->token == token) {
			if(skip == 0)
				return child;
			else
				skip --;
		}
		child = child->sibling;
	}
	return NULL;
}

node_t *get_child_node(node_t *root, int token) {
	return get_child_node_with_skip(root, token, 0);
}

node_t *get_child_node_with_skip_w(node_t *root, int token, int skip) {
	ASSERT(root, ERROR_PREFIX "meet invalid parameter in get_child_node_with_skip_w: 'root'=(nil)\n");

	node_t *ret = get_child_node_with_skip(root, token, skip);

	ASSERT(ret, ERROR_PREFIX "get child node with skip fails: {'root':'%s', 'child':'%s', 'rule':'%s'}\n", node_format_string[root->token], node_format_string[token], syntax_rules[root->production].str_rule);

	return ret;
}

node_t *get_child_node_w(node_t *root, int token) {
	ASSERT(root, ERROR_PREFIX "meet invalid parameter in get_child_node_w: 'root'=(nil)\n");

	node_t *ret = get_child_node(root, token);

	ASSERT(ret, ERROR_PREFIX "fail to get child node: {'root':'%s', 'child':'%s', 'rule':'%s'}\n", node_format_string[root->token], node_format_string[token], syntax_rules[root->production].str_rule);

	return ret;
}

node_t *__attribute__((noinline))get_child_node_dw(node_t *root, int depth, ...) {
	va_list vlist;
	va_start(vlist, depth);

	ASSERT(root, ERROR_PREFIX "meet invalid parameter in get_child_node_dw: 'root'=(nil)\n");

	for(int i = 0; root && i < depth; i++) {
		int token = va_arg(vlist, int);
		root = get_child_node_w(root, token);
	}
	va_end(vlist);
	return root;
}

node_t *find_child_node(node_t *root, int token) {
	if(!root) return NULL;
	if(root->token == token) return root;

	node_t *node = NULL;
	node = find_child_node(root->child, token);
	if(!node)
		return find_child_node(root->sibling, token);
	return node;
}

node_t *find_child_node_w(node_t *root, int token) {
	node_t *ret = find_child_node(root, token);
	ASSERT(ret, ERROR_PREFIX "search child node fails: {root:%s, target:%s}\n", node_format_string[root->token], node_format_string[token]);
	return ret;
}

node_t *find_rightmost_child_node_w(node_t *root) {
	node_t *child = root->child;
	node_t *sibling = child->sibling;

	assert(child);

	while(sibling) {
		child = sibling;
		sibling = sibling->sibling;
	}

	if(child->child)
		return find_rightmost_child_node_w(child);
	else
		return child;
}

char *production_format(int production) {
	if(production <= 0)
		return "<<0>>";
	return syntax_rules[production].str_rule;
}

char *token_format(int token) {
	if(token <= 0)
		return "<<0>>";
	return node_format_string[token];
}

char *node_format(node_t *root) {
	int token = root->token;
	static char token_info[70];

	switch(token) {
		case ID:
		case TYPE_NAME:
			snprintf(token_info, sizeof(token_info) - 1, 
				"%s:%s", token_format(token), root->id);
			break;
		case STRING:
		case STRING_LIST:
			snprintf(token_info, sizeof(token_info) - 1, 
				"%s:%s", token_format(token), VAL_OF(root).string);
			break;
		case NUM:
			if(BT_OF(root) == BT_INT) {
				snprintf(token_info, sizeof(token_info) - 1, 
					"NUM:%d", VAL_OF(root).i32);
			} else if(BT_OF(root) == BT_FLOAT) {
				snprintf(token_info, sizeof(token_info) - 1, 
					"NUM:%f", VAL_OF(root).f32);
			} else {
				snprintf(token_info, sizeof(token_info) - 1, 
					"NUM:<unknown>");
			}
			break;
		case TYPE:
		case RELOP:
		case QulfrClass:
			snprintf(token_info, sizeof(token_info) - 1, 
				"%s:%s", token_format(token), node_format_string[root->production]);
			break;
		case Exp:
			if(root->production == AST_Exp_is_TYPE_CAST)
				snprintf(token_info, sizeof(token_info) - 1, 
						"%s(CAST)", token_format(token));
			else
				snprintf(token_info, sizeof(token_info) - 1, 
						"%s", token_format(token));
			break;
		default:
			snprintf(token_info, sizeof(token_info) - 1, 
				"%s", token_format(token));
			break;
	}

	return token_info;
}

void print_ast(node_t *root) {
	if(root == NULL) return;

	static int call_depth = 0;
	static array(int) tree;

	if(call_depth == 0) { array_init(tree); }

	/* inc call_depth */
	call_depth ++;

	/* print leading space */
	int tree_depth = array_size(tree);
	for(int i = 0; i < tree_depth - 1; i++) {
		if(tree[i + 1])
			printf("|  ");
		else
			printf("   ");
	}
	if(tree_depth > 0) printf("+--");

	printf("%s", node_format(root));
	/* print semanval or lexval */
	if(FLAG_OF(root).cont == true)
		printf(" (%s)", value_format(BT_OF(root), VAL_OF(root)));
	if(root->dt){
		printf(" {'%s', '%d'}", type_format(root->dt), root->dt->w);
	}

	if(root->token == Listor || root->token == ListorList) {
		printf(" <%d:%d>", root->eni.offset, root->eni.size);
	}
	/*
	printf(" (%d, %d, %d, %d)",
			root->location.first_line,
			root->location.last_line,
			root->location.first_column,
			root->location.last_column);
			*/
	printf("\n");

	/* recursively print ast */
	array_push(tree, !!root->sibling);
	print_ast(root->child);
	array_pop(tree);

	if(tree_depth > 0)
		print_ast(root->sibling);

	/* dec call_depth */
	call_depth --;
	if(call_depth == 0) { array_free(tree); }
}

void init_ast() {
}
