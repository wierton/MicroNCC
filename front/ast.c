#define __AST_C__
#include "front-com.h"

// active node
node_t *active_node;

void optimize(node_t *root);

extern bool front_has_been_inited;

node_t *astroot = NULL;

extern bool is_print_reduce_step;
extern bool is_no_semantic_analysis;

void to_mips_translate(node_t *root);

void decrease_scope_depth();

node_t* new_node() {
	node_t *pnd = (node_t *)malloc(sizeof(node_t));
	memset(pnd, 0, sizeof(node_t));
	return pnd;
}

node_t* new_sym_node(int lexval, YYLTYPE *yyinfo) {
	node_t *pnd = new_node();
	pnd->token = lexval;
	pnd->location.first_line = yyinfo->first_line;
	pnd->location.last_line = yyinfo->last_line;
	pnd->location.first_column = yyinfo->first_column;
	pnd->location.last_column = yyinfo->last_column;
	return pnd;
}

node_t* astnode_join_string(node_t *s1, node_t *s2) {
	s1->eni.str = sformat("%s%s", s1->eni.str, s2->eni.str);
	return s1;
}

node_t* __attribute__((noinline)) build_subast(int nodetype, YYLTYPE *yyinfo, ...) {
	if(is_print_reduce_step)
		printf("%s\n", syntax_rules[nodetype].str_rule);

	va_list vlist;
	va_start(vlist, yyinfo);
	node_t *parent_node = new_node();
	node_t *first_child = va_arg(vlist, node_t*);
	node_t *prev_child = first_child;


	/*node info*/
	parent_node->production = nodetype;
	parent_node->token = syntax_rules[nodetype].root_type;

	parent_node->location.first_line = yyinfo->first_line;
	parent_node->location.last_line = yyinfo->last_line;
	parent_node->location.first_column = yyinfo->first_column;
	parent_node->location.last_column = yyinfo->last_column;

	for(int i = 1; i < syntax_rules[nodetype].nr_child; i++) {
		node_t *post_child = va_arg(vlist, node_t*);
		prev_child->sibling = post_child;
		prev_child->parent = parent_node;
		prev_child = post_child;
	}

	if(!syntax_rules[nodetype].nr_child) {
		first_child = NULL;
	} else {
		prev_child->sibling = NULL;
		prev_child->parent = parent_node;
	}

	parent_node->child = first_child;

	va_end(vlist);

	if(!is_no_semantic_analysis) {
		if(get_child_node(parent_node, RC))
			decrease_scope_depth();

		active_node = parent_node;

		/* bottom-up syntax analysis */
		syntax_analysis(parent_node);

		/* bottom-up translate */
		if(front_has_been_inited)
			to_mips_translate(parent_node);
	}

	// optimize(parent_node);

	return parent_node;
}

/*some function for searching child node*/
node_t* get_child_node_with_skip(node_t *root, int token, int skip) {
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

node_t* get_child_node(node_t *root, int token) {
	return get_child_node_with_skip(root, token, 0);
}

node_t* get_child_node_with_skip_w(node_t *root, int token, int skip) {
	ASSERT(root, ERROR_PREFIX "meet invalid parameter in get_child_node_with_skip_w: 'root'=(nil)\n");

	node_t *ret = get_child_node_with_skip(root, token, skip);

	ASSERT(ret, ERROR_PREFIX "get child node with skip fails: {'root':'%s', 'child':'%s', 'rule':'%s'}\n", str_lexval[root->token], str_lexval[token], syntax_rules[root->production].str_rule);

	return ret;
}

node_t* get_child_node_w(node_t *root, int token) {
	ASSERT(root, ERROR_PREFIX "meet invalid parameter in get_child_node_w: 'root'=(nil)\n");

	node_t *ret = get_child_node(root, token);

	ASSERT(ret, ERROR_PREFIX "fail to get child node: {'root':'%s', 'child':'%s', 'rule':'%s'}\n", str_lexval[root->token], str_lexval[token], syntax_rules[root->production].str_rule);

	return ret;
}

node_t* __attribute__((noinline))get_child_node_dw(node_t *root, int depth, ...) {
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

node_t* find_child_node(node_t *root, int token) {
	if(!root) return NULL;
	if(root->token == token) return root;

	node_t *node = NULL;
	node = find_child_node(root->child, token);
	if(!node)
		return find_child_node(root->sibling, token);
	return node;
}

node_t* find_child_node_w(node_t *root, int token) {
	node_t *ret = find_child_node(root, token);
	ASSERT(ret, ERROR_PREFIX "search child node fails: {root:%s, target:%s}\n", str_lexval[root->token], str_lexval[token]);
	return ret;
}

node_t* find_rightmost_child_node_w(node_t *root) {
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

char *lexval_format(int lexval) {
	if(lexval <= 0)
		return "<EOF>";
	return str_lexval[lexval];
}

char *token_format(node_t *node) {
	if(!node){
		logw("fail\n");
		return NULL;
	}else if(node->token == ID) {
		return node->id;
	}else if(node->token == TYPE) {
		return str_lexval[node->production];
	}else if(node->token == TypeQulfr) {
		return str_lexval[node->production];
	}else{
		return str_lexval[node->token];
	}
}

void print_ast(node_t *root) {
	if(root == NULL)
		return;

	static int call_depth = 0;
	static int tree_depth = 0;
	static int *stack = NULL;

	if(call_depth == 0)
		stack = get_memory_pointer();

	//inc call_depth
	call_depth ++;

	/* print leading space */
	for(int i = 0; i < tree_depth - 1; i++) {
		if(stack[i+1])
			printf("|  ");
		else
			printf("   ");
	}
	if(tree_depth > 0) printf("+--");

	/* print semanval or lexval */
	if(root->token == ID) {
		printf("ID:%s", root->id);
	}else if(root->token == TYPE_NAME) {
		printf("TYPE_NAME:%s", root->id);
	}else if(root->token == STRING) {
		printf("STRING:%s", root->eni.str);
	}else if(root->token == STRING_LIST) {
		printf("STRING:%s", root->eni.str);
	}else if(root->token == NUM) {
		switch(root->dt->bt) {
			case SpecTypeInt32:
				printf("NUM:%d", root->eni.i32);
				break;
			case SpecTypeFloat32:
				printf("NUM:%f", root->eni.f32);
				break;
			default:
				printf("NUM:0");
				break;
		}
	} else if(root->token == TYPE) {
		printf("TYPE:%s", str_lexval[root->production]);
	} else if(root->token == TypeQulfr) {
		printf("Qulfr:%s", str_lexval[root->production]);
	} else {
		printf("%s", str_lexval[root->token]);
	}
#if 0
	if(root->dt){
		printf(" {type:%s, width:%d}", type_format(root->dt), root->dt->width);
	}
#endif
	/*
	printf(" (%d, %d, %d, %d)",
			root->location.first_line,
			root->location.last_line,
			root->location.first_column,
			root->location.last_column);
			*/
	printf("\n");


	/* recursively print ast */
	stack[tree_depth] = !!root->sibling;
	tree_depth ++;	print_ast(root->child);	tree_depth --;
	stack[tree_depth] = 0;
	print_ast(root->sibling);

	//dec call_depth
	call_depth --;
	if(call_depth == 0) require_memory(0);
}

int init_ast() {
	return 0;
}
