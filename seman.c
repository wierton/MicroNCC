#include "common.h"

bool is_syntax_error = false;
bool is_print_inter_code = true;
int last_syntax_error;

typedef struct tagVarElement {
	char *varname;
	Spec *type;//type system
	Node *node;//position
	VarAddr *va;//variale address, maybe :(
} VarElement;

static int asptr, actionlevel;
VarElement actionscope[102400];//action scope of variable


char *strseek(char *s, char ch) {
	while(*s) {
		if(*s == ch)
			return s;
		s ++;
	}
}

/* IN[0]: char *
 *   specify the output string, assume
 *   duplicate element as given parameter
 * IN[1]: void *
 *   set of struct contains id
 * IN[2]: size_t
 *   the length of set
 * IN[3]: size_t
 *   size of a single element
 * IN[4]: off_t
 *   offset of id in a single element
 * OUT[0]:bool
 *   true if duplicate, else false
 */
bool check_dupset(char *dupformat, void *set, size_t len, size_t unitsize, off_t off) {
	//assume ith id: ((char**)(set + i * unitsize + off))[0]
	
	for(int i = 0; i < len; i++) {
		char *sa = ((char**)(set + i * unitsize + off))[0];
		for(int j = 0; j < i; j++) {
			char *sb = ((char**)(set + j * unitsize + off))[0];
			if(strcmp(sa, sb) == 0) {
				yyerr(dupformat, sa);
				is_syntax_error = 1;
			}
		}
	}
	return true;
}


/* IN[0]:  char *
 *   variable name
 * OUT[0]: bool
 *   true if duplicate, else false
 * function:
 *   check the duplication of current action scope
 */
bool find_duplication(char *varname) {
	int i = asptr - 1;
	while(i >= 0 && actionscope[i].varname != NULL) {
		if(strcmp(varname, actionscope[i].varname) == 0) {
			return true;
		}
		i --;
	}
	return false;
}


/*
 * function:
 *   ...
 * assume each query is meaningful :)
 */
VarElement *find_variable(Node *node, char *varname) {
	wt_assert(node && varname);
	if(asptr <= 0) return NULL;
	for(int i = asptr - 1; i>=0; i--) {
		if(actionscope[i].varname) {
			if(strcmp(varname, actionscope[i].varname) == 0) {
				actionscope[i].va->cc ++;
				return &actionscope[i];
			}
		}
	}

	//not found
	yyerrtype(ErrorUndeclaredIdentifier, node->lineno, varname);
	is_syntax_error = true;
	return NULL;
}


/* function:
 *   split the action scope
 */
void push_barrier() {
	actionscope[asptr].varname = NULL;
	actionscope[asptr].type = NULL;
	actionlevel ++;
	asptr ++;
}


/*
 * function:
 *   register a variable in actionscope array
 *   TODO: alloc register for active variable
 */
void push_variable(Node *node, char *varname, Spec *type) {
	wt_assert(node && varname && type);
	find_duplication(varname);

	static int vcnt = 0;
	VarAddr *va = (VarAddr*)wtlalloc(sizeof(VarAddr));
	node->va = va;

	//calculate base
	if(node->idtype)
		va->vs = node->idtype->width;
	if(actionscope[asptr].node)
		va->ba = actionscope[asptr].va->ba + actionscope[asptr].va->vs;
	else
		va->ba = 0;

	//decide base type
	if(actionlevel > 0) {
		va->bt = 2;//global
	} else if(actionlevel == 0) {
		va->bt = 1;//local stack
	} else {
		logw("actionlevel = %d < 0\n", actionlevel);
	}


	//check duplication
	if(find_duplication(varname)) {
		yyerrtype(ErrorRedefinition, node->lineno, varname);
		is_syntax_error = true;
		return;
	}

	//push variable
	actionscope[asptr].varname = varname;
	actionscope[asptr].node = node;
	actionscope[asptr].va = va;
	actionscope[asptr].type = type;
	va->cc = 1;
	asptr ++;
}


/*
 * function:
 *   clear current scope
 */
void pop_scope() {
	if(asptr > 0) asptr --;
	if(actionlevel > 0) actionlevel --;
	while(asptr > 0){
	   	if(actionscope[asptr].varname != NULL)
			asptr --;
		else
			break;
	}
}

/*-------------------------*/
int analyse_vardef(Node *root);
int analyse_expression(Node *root);


void check_function_call(Node *root, VarElement *func) {
	if(!root || !func) return;
	wt_assert(root->reduce_rule == AST_Exp_is_ID_LP_RP
		|| root->reduce_rule == AST_Exp_is_ID_LP_FuncCallArgList_RP);
	//need  <==> func->type->func.argc
	//given <==> root->reduce_rule
	if(func->type->btype != SpecTypeFunc) {
		//function not callable
		yyerrtype(ErrorNotCallable, root->lineno, get_child_node_w(root, ID)->idtype->cons.supval.st);
	}else if(func->type->func.argc == 0) {
		//0 parameter need, ? given
		if(root->reduce_rule != AST_Exp_is_ID_LP_RP) {
			yyerrtype(ErrorCall0vx, root->lineno);
		}
	}else{
		if(root->reduce_rule != AST_Exp_is_ID_LP_FuncCallArgList_RP) {
			//n parameter need, 0 given
			yyerrtype(ErrorCallnv0, root->lineno, func->type->func.argc);
		} else {
			//n parameter need, m given, n may equal to m
			Node *arglist = get_child_node(root, FuncCallArgList);
			for(int i = 0; i < func->type->func.argc; i++) {
				if(!arglist) {
					//n parameter need, m given, n > m
					yyerrtype(ErrorCallngtm, root->lineno, func->type->func.argc, i);
					break;
				}
				//check every parameter if mismatch
				Node *expnode = get_child_node_dw(arglist, 2, FuncCallArg, Exp);
				analyse_expression(expnode);
				if(!compare_type(func->type->func.argv[i].type, expnode->idtype)) {
					yyerrtype(ErrorCallParameterNotMatch, root->lineno, type_format(expnode->idtype), type_format(func->type->func.argv[i].type), i + 1);
				}

				arglist = get_child_node(arglist, FuncCallArgList);
			}
			
			if(arglist) {
				//n parameter need, m given, n < m
				yyerrtype(ErrorCallnltm, root->lineno, func->type->func.argc);
			}
		}
	}
}

void const_exp1_op_exp2(Node *root) {
#define inner_op(a, b, c, op) do { \
		switch(op) { \
			case ADD:a = b + c;break; \
			case SUB:a = b - c;break; \
			case MULT:a = b * c;break; \
			case DIV:a = b / c;break; \
			default:logw("check here\n"); \
		} \
	}while(0)
	/*  i op i ==> i
	 *  i op f ==> f
	 *  f op i ==> f
	 *  f op f ==> f
	 */
	Node *exp1 = get_child_node_w(root, Exp);
	Node *exp2 = get_child_node_with_skip_w(root, Exp, 1);
	if(exp1->idtype->btype != SpecTypeConst
	|| exp2->idtype->btype != SpecTypeConst)
		return;
	int operator = exp1->sibling->token;
	if(exp1->idtype->cons.suptype == 'i') {
		if(exp2->idtype->cons.suptype == 'i'){
			inner_op(
			exp1->idtype->cons.supval.i,
			exp1->idtype->cons.supval.i,
			exp2->idtype->cons.supval.i,
			operator);
		}else if(exp2->idtype->cons.suptype == 'f'){
			inner_op(
			exp1->idtype->cons.supval.f,
			exp1->idtype->cons.supval.i,
			exp2->idtype->cons.supval.f,
			operator);
		}
	}else if(exp1->idtype->cons.suptype == 'f') {
		if(exp2->idtype->cons.suptype == 'i'){
			inner_op(
			exp1->idtype->cons.supval.f,
			exp1->idtype->cons.supval.f,
			exp2->idtype->cons.supval.i,
			operator);
		}else if(exp2->idtype->cons.suptype == 'f'){
			inner_op(
			exp1->idtype->cons.supval.f,
			exp1->idtype->cons.supval.f,
			exp2->idtype->cons.supval.f,
			operator);
		}
	}
	root->idtype = exp1->idtype;
}


/*
 *
 *-------------------------------------------------
 *
 */

void register_idlist(Node *root, Spec *type) {
	if(!root) return;
	wt_assert(root->token == IdList);
	
	Node *idlist = root;
	while(idlist) {
		char *varname = NULL;
		Node *vardec = get_child_node_w(idlist, VarDec);
		Spec *newtype = register_complex_var_with_type(type, vardec, &varname);
		push_variable(vardec, varname, newtype);

		idlist = get_child_node(idlist, IdList);
	}
}


int analyse_expression(Node *root) {
	if(root == NULL) return 0;
	wt_assert(root->token == Exp);
	if(!root->va)
		root->va = (VarAddr*)wtlalloc(sizeof(VarAddr));

	Spec *type;
	VarElement *var;
	Node *id = NULL, *num = NULL, *st = NULL;
	Node *exp = NULL, *exp2 = NULL;
	off_t off;

	switch(root->reduce_rule) {
		case AST_Exp_is_ID:
			id = get_child_node_w(root, ID);
			root->idtype = get_spec_by_btype(SpecTypeInt, SpecLvalue);
			var = find_variable(root, id->idtype->cons.supval.st);
			if(var) {
				root->idtype = var->type;
				root->va = var->va;
			}
			break;
		case AST_Exp_is_ID_LP_RP:
			id = get_child_node_w(root, ID);
			root->idtype = get_spec_by_btype(SpecTypeInt, SpecRvalue);
			var = find_variable(root, id->idtype->cons.supval.st);
			if(var) {
				root->idtype = var->type->func.ret;
				check_function_call(root, var);
			}
			//check args type
			break;
		case AST_Exp_is_ID_LP_FuncCallArgList_RP:
			id = get_child_node_w(root, ID);
			root->idtype = get_spec_by_btype(SpecTypeInt, SpecRvalue);
			var = find_variable(root, id->idtype->cons.supval.st);
			if(var) {
				root->idtype = var->type->func.ret;
				check_function_call(root, var);
			}
			//check args type
			break;
		case AST_Exp_is_NUM:
			//rval
			num = get_child_node_w(root, NUM);
			root->idtype = num->idtype;
			break;
		case AST_Exp_is_ADD_NUM:
			//rval
			num = get_child_node_w(root, NUM);
			root->idtype = num->idtype;
			break;
		case AST_Exp_is_SUB_NUM:
			//rval
			num = get_child_node_w(root, NUM);
			root->idtype = num->idtype;
			if(num->idtype->cons.suptype == 'i')
				root->idtype->cons.supval.i = - num->idtype->cons.supval.i;
			else if(num->idtype->cons.suptype == 'f')
				root->idtype->cons.supval.f = - num->idtype->cons.supval.f;
			break;
		case AST_Exp_is_MULT_Exp:
			//int *p; *p
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = exp->idtype;
			if(exp->idtype->btype != SpecTypeComplex){
				yyerrtype(ErrorNotPointer, root->lineno);
			}else if(exp->idtype->comp.pl > 1){
				root->idtype = copy_spec(exp->idtype);
				root->idtype->comp.pl --;
			}else if(root->idtype->comp.pl == 1){
				root->idtype = exp->idtype->comp.spec;
			}else{
				yyerrtype(ErrorNotPointer, root->lineno);
			}
			break;
		case AST_Exp_is_BITAND_Exp:
			//int p; &p
			//lval -> OK, rval -> error
			//FIXME: function pointer;
			//       int func(); *func; &func;//OK
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = exp->idtype;
			if(exp->idtype->btype == SpecTypeComplex){
				root->idtype = copy_spec(exp->idtype);
				root->idtype->width = get_size_of_btype(SpecTypePointer);
				root->idtype->comp.pl ++;
			}else{
				root->idtype = new_spec();
				root->idtype->lval = SpecRvalue;
				root->idtype->btype = SpecTypeComplex;
				root->idtype->comp.spec = exp->idtype;
				root->idtype->width = get_size_of_btype(SpecTypePointer);
				root->idtype->comp.pl = 1;
			}

			if(exp->idtype->lval != SpecLvalue) {
				yyerrtype(ErrorTakeRvalueAddress, root->lineno, type_format(exp->idtype));
			}
			break;
		case AST_Exp_is_BITNOT_Exp:
			//int p; ~p; ==> rval
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = get_spec_by_btype(SpecTypeInt, SpecRvalue);
			if(exp->idtype->btype == SpecTypeUnsigned) {
				root->idtype = get_spec_by_btype(SpecTypeUnsigned, SpecRvalue);
			}else if(!type_is_bit(exp->idtype))
				yyerrtype(ErrorUnaryOperatorMismatch, root->lineno);
			break;
		case AST_Exp_is_NOT_Exp:
			//int p; !p
			//ok: num or (comp and (plevel>0 or size>0))
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = get_spec_by_btype(SpecTypeBool, SpecRvalue);
			if(!(type_is_num(exp->idtype)
				|| ( exp->idtype->btype == SpecTypeComplex
				   && (exp->idtype->comp.pl
					   || exp->idtype->comp.size)
				   )
				)
			)
				yyerrtype(ErrorUnaryOperatorMismatch, root->lineno);
			break;
		case AST_Exp_is_STRING:
			//char *p = "string"
			st = get_child_node_w(root, STRING);
			analyse_expression(exp);
			root->idtype = get_spec_of_const(st->idtype);
			break;
		case AST_Exp_is_Exp_ASSIGNOP_Exp:
			//FIXME
			//int a; a = 1.5; is OK
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = exp->idtype;
			if(exp->idtype->lval != SpecLvalue){
				yyerrtype(ErrorNotAssignable, root->lineno);
			}else if(!compare_type(exp->idtype, exp2->idtype)) {
				if(!type_is_compatible(exp->idtype, exp2->idtype)) {
					yyerrtype(ErrorAssignIncompatible, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
				}else{
					yyerr("line %d: warning: conversion from '%s' to '%s'\n", exp->lineno, type_format(exp->idtype), type_format(exp2->idtype));
				}
			}
			assert(root->idtype);
			break;
		case AST_Exp_is_Exp_COMMA_Exp:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = exp->idtype;
			break;
		case AST_Exp_is_Exp_DOT_ID:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = exp->idtype;
			id = get_child_node_w(root, ID);
			if(exp->idtype->btype != SpecTypeStruct) {
				//not a struct
				yyerrtype(ErrorReferenceStructMember, root->lineno, type_format(exp->idtype));
			} else {
				type = find_type_of_struct_member(exp->idtype, id->idtype->cons.supval.st, &off);
				if(type == NULL) {
					//no this member
					yyerrtype(ErrorNoSuchMember, root->lineno, id->idtype->cons.supval.st, type_format(exp->idtype));
				} else {
					//valid reference
					root->idtype = type;
					root->va = (VarAddr*)wtlalloc(sizeof(VarAddr));
					root->va->off = off;
				}
			}
			break;
		case AST_Exp_is_Exp_POINTER_ID:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = exp->idtype;
			id = get_child_node_w(root, ID);
			//plevel = 1 and array.size = 0 and btype = comp
			//plevel = 0 and array.size = 1
			if(exp->idtype->btype != SpecTypeComplex) {
				yyerrtype(ErrorReferenceNotPointer, root->lineno, type_format(exp->idtype));
			} else if((exp->idtype->comp.size == 1
					    &&exp->idtype->comp.pl == 0)
					||(exp->idtype->comp.size == 0
						&&exp->idtype->comp.pl == 1)) {
				//struct{int b;} a[1]; a->b;
				type = find_type_of_struct_member(exp->idtype->comp.spec, id->idtype->cons.supval.st, &off);
				if(type == NULL) {
					//no this member
					yyerrtype(ErrorNoSuchMember, root->lineno, id->idtype->cons.supval.st, type_format(exp->idtype));
				} else {
					root->idtype = type;
					root->va = (VarAddr*)wtlalloc(sizeof(VarAddr));
					root->va->off = off;
				}
			} else {
				yyerrtype(ErrorReferenceStructMember, root->lineno, type_format(exp->idtype));
			}
			break;
		case AST_Exp_is_Exp_ADD_Exp:
		case AST_Exp_is_Exp_SUB_Exp:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = exp->idtype;
			/*limit: type(operand) in (
			 *      SpecTypeFloat,
			 *		SpecTypeInt, SpecTypeUnsigned,
			 *		SpecTypeBool, SpecTypeChar,
			 *		SpecTypeConst:'i', 'f'
			 *		)
			 *	or type(operandA) == INT, UNSIGNED
			 *	   type(operandB) == pointer
			 *
			 *	result: rval
			 */
			if(exp->idtype->btype == SpecTypeComplex) {
				//note: int a = 0, *p = &a; p + 3;
				if(!type_is_bit(exp2->idtype)) {
					//error
					yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
				}else{
					//valid
					if(exp->idtype->lval == SpecRvalue){
						root->idtype = exp->idtype;
					}else{
						root->idtype = copy_spec(exp->idtype);
						root->idtype->lval = SpecRvalue;
					}
				}
			}else if(exp2->idtype->btype == SpecTypeComplex){
				//note: int a = 0, *p = &a; 3 + p;
				if(!type_is_bit(exp->idtype)) {
					//error
					yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
				}else{
					//valid
					if(exp2->idtype->lval == SpecRvalue){
						root->idtype = exp2->idtype;
					}else{
						root->idtype = copy_spec(exp2->idtype);
						root->idtype->lval = SpecRvalue;
					}
				}
			}else if(type_is_num(exp->idtype)
				  && type_is_num(exp2->idtype) ){
				//valid operation
				//pure num
				if(exp->idtype->btype == SpecTypeConst
				&& exp2->idtype->btype == SpecTypeConst) {
					const_exp1_op_exp2(root);
				}else{
					root->idtype = type_more_accurate(exp->idtype, exp2->idtype);
				}
			}else{
				//invalid
				yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
			}

			break;
		case AST_Exp_is_Exp_MULT_Exp:
		case AST_Exp_is_Exp_DIV_Exp:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = exp->idtype;
			/*limit: type(operand) in (
			 *      SpecTypeFloat,
			 *		SpecTypeInt, SpecTypeUnsigned,
			 *		SpecTypeBool, SpecTypeChar,
			 *		SpecTypeConst:'i', 'f'
			 *		)
			 *
			 * transformation rule:
			 *      int op unsigned  ==>  unsigned op unsigned
			 *      unsigned op float  ==>  float op float
			 *
			 *	result: rval
			 */
			if(type_is_num(exp->idtype)
			&& type_is_num(exp2->idtype)) {
				if(exp->idtype->btype == SpecTypeConst
				&& exp2->idtype->btype == SpecTypeConst) {
					const_exp1_op_exp2(root);
				}else{
					root->idtype = type_more_accurate(exp->idtype, exp2->idtype);
				}
			}else{
				yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
			}
			break;
		case AST_Exp_is_Exp_BITAND_Exp:
		case AST_Exp_is_Exp_BITOR_Exp:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = exp->idtype;
			/* a & b; a | b;
			 * limit: no float
			 * type(operand) in (
			 *      SpecTypeInt, SpecTypeUnsigned,
			 *		SpecTypeBool, SpecTypeChar,
			 *      SpecTypeConst:'i'
			 *      )
			 *
			 * transformation rule:
			 *      int op unsigned  ==>  unsigned op unsigned
			 *
			 *	result: rval
			 */
			if(type_is_bit(exp->idtype)
			&& type_is_bit(exp2->idtype)) {
				root->idtype = type_more_accurate(exp->idtype, exp2->idtype);
			}else{
				yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
			}
			break;
		case AST_Exp_is_Exp_EQ_Exp:
		case AST_Exp_is_Exp_LT_Exp:
		case AST_Exp_is_Exp_LE_Exp:
		case AST_Exp_is_Exp_NE_Exp:
		case AST_Exp_is_Exp_GT_Exp:
		case AST_Exp_is_Exp_GE_Exp:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = get_spec_by_btype(SpecTypeBool, SpecRvalue);
			/* limit: no float, no struct
			 * type(operand) not in (
			 *      SpecTypeStruct
			 *      )
			 * warning for pointer op int, just warning
			 * error for pointer op float
			 *        or struct op ?
			 * return SpecTypeBool
			 *
			 * result: rval
			 */
			if(exp->idtype->btype == SpecTypeStruct
			|| exp2->idtype->btype == SpecTypeStruct) {
				yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
			}else if(type_is_float(exp->idtype)){
				if(exp2->idtype->btype == SpecTypeComplex
				&& ( exp2->idtype->comp.size > 0
				   || exp2->idtype->comp.pl > 0)
				  ) {
					yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
				}
			}else if(type_is_float(exp2->idtype)){
				if(exp->idtype->btype == SpecTypeComplex
				&& ( exp->idtype->comp.size > 0
				   || exp->idtype->comp.pl > 0)
				  ) {
					yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
				}
			}
			break;
		case AST_Exp_is_Exp_AND_Exp:
		case AST_Exp_is_Exp_OR_Exp:
			//all type except struct
			//	result: rval
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = get_spec_by_btype(SpecTypeBool, SpecRvalue);
			if(exp->idtype->btype == SpecTypeStruct
			|| exp2->idtype->btype == SpecTypeStruct) {
				yyerrtype(ErrorInvalidOperand, root->lineno, type_format(exp->idtype), type_format(exp2->idtype));
			}
			break;
		case AST_Exp_is_LP_Exp_RP:
			//exp -> ( exp )
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			root->idtype = exp->idtype;
			break;
		case AST_Exp_is_Exp_LB_Exp_RB:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			root->idtype = exp->idtype;
			// exp -> exp [ exp2 ]
			// type(operand2) in (INT, UNSIGNED)
			// pointer int *p; p [ 0 ];
			// array int a[5]; a [ 0 ];
			// rval -> lval
			if(!type_is_bit(exp2->idtype)) {
				//index is not an integer
				yyerrtype(ErrorIndexNotInteger, root->lineno);
			}
			
			if(exp->idtype->btype != SpecTypeComplex){
				//variable is not an array or pointer
				yyerrtype(ErrorSubscripted, root->lineno);
			}else if(exp->idtype->comp.size > 0){
				//subscripted value is an array
				if(root->idtype->comp.size == 1
				&& exp->idtype->comp.pl == 0) {
					root->idtype = exp->idtype->comp.spec;
				}else{
					root->idtype = copy_spec(exp->idtype);
					root->idtype->comp.size --;
					root->idtype->width = exp->idtype->width / exp->idtype->comp.dim[root->idtype->comp.size];
				}
			}else if(exp->idtype->comp.pl > 0){
				//pure pointer
				if(exp->idtype->comp.pl == 1) {
					root->idtype = exp->idtype->comp.spec;
				}else{
					root->idtype = copy_spec(exp->idtype);
					root->idtype->comp.pl --;
				}
			}else{
				logw("check here :(\n");
			}
			break;
		case AST_Exp_is_READ_LP_RP:
			root->idtype = get_spec_by_btype(SpecTypeInt, SpecLvalue);
			break;
		case AST_Exp_is_WRITE_LP_Exp_RP:
			root->idtype = get_spec_by_btype(SpecTypeInt, SpecLvalue);
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			break;
		default:
			wt_assert(0);
	}

	assert(root->idtype);
}


int analyse_statement(Node *root) {
	if(root == NULL) return 0;
	wt_assert(root->token == Stmt);

	Node *exp = NULL, *exp2 = NULL, *exp3 = NULL;
	Node *vardef = NULL, *stmt = NULL;
	Node *stmt2 = NULL, *stmtlist = NULL;
	switch(root->reduce_rule) {
		case AST_Stmt_is_Exp_SEMI:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			break;
		case AST_Stmt_is_VarDef:
			vardef = get_child_node_w(root, VarDef);
			analyse_vardef(vardef);
			break;
		case AST_Stmt_is_CompSt:
			push_barrier();
			stmtlist = get_child_node_dw(root, 2, CompSt, StmtList);
			while(stmtlist) {
				stmt = get_child_node_w(stmtlist, Stmt);
				analyse_statement(stmt);
				stmtlist = get_child_node(stmtlist, StmtList);
			}
			pop_scope();
			break;
		case AST_Stmt_is_RETURN_Exp_SEMI:
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			break;
		case AST_Stmt_is_IF_LP_Exp_RP_Stmt:
			push_barrier();
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			pop_scope();
			stmt = get_child_node_w(root, Stmt);
			analyse_statement(stmt);
			break;
		case AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt:
			push_barrier();
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			stmt = get_child_node_w(root, Stmt);
			analyse_statement(stmt);
			stmt2 = get_child_node_with_skip_w(root, Stmt, 1);
			analyse_statement(stmt2);
			pop_scope();
			break;
		case AST_Stmt_is_WHILE_LP_Exp_RP_Stmt:
			push_barrier();
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			stmt = get_child_node_w(root, Stmt);
			analyse_statement(stmt);
			pop_scope();
			break;
		case AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI:
			push_barrier();
			stmt = get_child_node_w(root, Stmt);
			analyse_statement(stmt);
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			pop_scope();
			break;
		case AST_Stmt_is_FOR_LP_Exp_SEMI_Exp_SEMI_Exp_RP_Stmt:
			push_barrier();
			exp = get_child_node_w(root, Exp);
			analyse_expression(exp);
			exp2 = get_child_node_with_skip_w(root, Exp, 1);
			analyse_expression(exp2);
			exp3 = get_child_node_with_skip_w(root, Exp, 2);
			analyse_expression(exp3);
			stmt = get_child_node_w(root, Stmt);
			analyse_statement(stmt);
			pop_scope();
			break;
	}
}

int analyse_function(Node *root, Spec *functype) {
	if(root == NULL) return 0;
	wt_assert(root->reduce_rule == AST_Block_is_Specifier_FuncDec_CompSt);

	push_barrier();
	char *funcname = get_child_node_dw(root, 2, FuncDec, ID)->idtype->cons.supval.st;
	push_variable(root, funcname, functype);
	/*register function arguments*/
	/*bind va to each `FuncDefArg` node*/
	int i = 0;
	Node *funcdec = get_child_node_w(root, FuncDec);
	if(funcdec->reduce_rule == AST_FuncDec_is_ID_LP_FuncDefArgList_RP) {
		Node *arglist = get_child_node_w(funcdec, FuncDefArgList);
		while(arglist) {
			Spec *type = functype->func.argv[i].type;
			char *varname = functype->func.argv[i].varname;
			Node *arg = get_child_node_w(arglist, FuncDefArg);
			if(type == NULL	|| varname == NULL) logw("check here!\n");
			push_variable(root, varname, type);
			//bind va to `FuncDefArg` node
			arg->idtype = type;
			arg->va = root->va;
			arglist = get_child_node(arglist, FuncDefArgList);
			i = i + 1;
		}
	}

	wt_assert(functype->func.argc == i);


	Node *stmt = NULL;
	Node *stmtlist = get_child_node_dw(root, 2, CompSt, StmtList);

	/*analyse every statements*/
	while(stmtlist) {
		stmt = get_child_node_w(stmtlist, Stmt);
		analyse_statement(stmt);
		stmtlist = get_child_node(stmtlist, StmtList);
		/*check return type*/
		if(stmt->reduce_rule == AST_Stmt_is_RETURN_SEMI) {
			if(functype->func.ret != NULL) {
				yyerr("line :%d: error: nonvoid function '%s' should return a value.", root->lineno, funcname);
			}
		}else if(stmt->reduce_rule == AST_Stmt_is_RETURN_Exp_SEMI) {
			Spec *exptype = get_child_node_w(stmt, Exp)->idtype;
			if(!compare_type(functype->func.ret, exptype)){
				if(!type_is_compatible(functype->func.ret, exptype)) {
					yyerr("line %d: error in function '%s': no viable conversion from returned value of type '%s' to function return type '%s'.\n", stmt->lineno, funcname, type_format(exptype), type_format(functype->func.ret));
				}else{
					yyerr("line %d: warning: conversion of return value from '%s' to '%s'\n", stmt->lineno, type_format(exptype), type_format(functype->func.ret));
				}
			}
		}
	}

	pop_scope();
}

int analyse_vardef(Node *root) {
	if(root == NULL) return 0;
	wt_assert(root->token == VarDef);
	Spec *type = find_type_of_spec(get_child_node_w(root, Specifier));
	Node *declist = get_child_node_w(root, DecList);
	while(declist) {
		char *varname = NULL;
		Node *vardec = get_child_node_dw(declist, 2, Dec, VarDec);
		Node *exp = get_sibling_node(vardec, Exp);
		Spec *type = register_type_complex_var(vardec, &varname);
		if(exp) {
			analyse_expression(exp);
			if(!compare_type(type, exp->idtype)){
				if(!type_is_compatible(type, exp->idtype)) {
					yyerrtype(ErrorAssignIncompatible, root->lineno, type_format(exp->idtype), type_format(type));
				}else{
					yyerr("line %d: warning: conversion from '%s' to '%s'\n", exp->lineno, type_format(exp->idtype), type_format(type));
				}
			}
		}
		//push and check
		/* bind va to vardec */
		vardec->idtype = type;
		push_variable(vardec, varname, type);
		declist = get_child_node(declist, DecList);
	}
	return 0;
}

int semantic_analysis(Node *root)
{
	if(root == NULL)
		return 0;

	wt_assert(root->token == Program);
	Node *blocklist = get_child_node_w(root, BlockList);

	//block reduce
	while(blocklist) {
		Spec *type = NULL;
		Node *idlist = NULL;
		Node *block = get_child_node_w(blocklist, Block);
		switch(block->reduce_rule) {
			case AST_Block_is_Specifier_FuncDec_CompSt:
				type = register_type_function(get_child_node_w(block, FuncDec));
				push_variable(block, get_child_node_w(get_child_node_w(block, FuncDec), ID)->idtype->cons.supval.st, type);
				analyse_function(block, type);
				break;
			case AST_Block_is_StructDec_IdList_SEMI:
				type = register_type_struct(get_child_node_w(block, StructDec));
				idlist = get_child_node_w(block, IdList);
				register_idlist(idlist, type);
				break;
			case AST_Block_is_StructDec_SEMI:
				type = register_type_struct(get_child_node_w(block, StructDec));
				break;
			case AST_Block_is_VarDef:
				analyse_vardef(get_child_node_w(block, VarDef));
				break;
		}

		blocklist = get_child_node(blocklist, BlockList);
	}

	return 0;
}

static char *regs[] = {
	"$t0", "$t1", "$t2", "$t3", "$t4", "$t5", "$t6", "$t7",
	"$s0", "$s1", "$s2", "$s3", "$s4", "$s5", "$s6", "$s7",
	"$t8", "$t9",
};


void translate(Node *root) {
	printf(".data\n");
	printf("_prompt: .asciiz \"Enter an integer:\"\n");
	printf("_ret: .asciiz \"\\n\"\n");
	printf("\n");
	printf(".text\n");
	printf("\n");
	printf("read:\n");
	printf("li $v0, 4\n");
	printf("la $a0, _prompt\n");
	printf("syscall\n");
	printf("li $v0, 5\n");
	printf("syscall\n");
	printf("jr $ra\n");
	printf("\n");
	printf("write:\n");
	printf("li $v0, 1\n");
	printf("syscall\n");
	printf("li $v0, 4\n");
	printf("la $a0, _ret\n");
	printf("syscall\n");
	printf("move $v0, $0\n");
	printf("jr $ra\n");
	printf("\n");

	void print_intercode(Node *root);
	print_intercode(root);
}

/*
 * print internal code
 *	statement, vardef and exp
 *
 * temporary function, no need to keep in next lab
 *	
 */
void print_intercode(Node *root) {
	if(!root) return;
	static int lbase = 0;
	static int tlock = -1;
	static int exp_base = 0, scnt = 0;
	static int argcnt = 0;
	static char *operators[] = {
		[BITAND] = "&",
		[BITOR] = "|",
		[BITNOT] = "~",
		[AND] = "&&",
		[OR] = "||",
		[NOT] = "!",
		[ADD] = "+",
		[SUB] = "-",
		[MULT] = "*",
		[DIV] = "/",
		[EQ] = "==",
		[LT] = "<",
		[LE] = "<=",
		[NE] = "!=",
		[GE] = ">=",
		[GT] = ">",
	};
	/* via:
	 *    0 for normal
	 *    1 for atomic
	 *    2 for reverse
	 */
	enum {
		LevelNormal = 0,
		LevelAtomic = 1,
		LevelReverse = 2,
		LevelLeftValue = 4,
		LevelNoTemp = 8,
	};

	if(!root->va) root->va = (VarAddr*)wtlalloc(sizeof(VarAddr));

	if(root->reduce_rule == AST_Block_is_Specifier_FuncDec_CompSt){
		//function
		Node *funcdec = get_child_node_w(root, FuncDec);
		Node *idnode = get_child_node_w(funcdec, ID);
		Node *stmtlist = get_child_node_dw(root, 2, CompSt, StmtList);
		printf("\n%s :\n", idnode->idtype->cons.supval.st);
		if(funcdec->reduce_rule == AST_FuncDec_is_ID_LP_FuncDefArgList_RP) {
			Node *arglist = get_child_node_w(funcdec, FuncDefArgList);
			while(arglist) {
				Node *arg = get_child_node_w(arglist, FuncDefArg);
				if(!(arg->va)) logw("check here!\n");
				arg->va->hn = sformat("$v%d", argcnt ++);
				arglist = get_child_node(arglist, FuncDefArgList);
				printf("PARAM %s\n", arg->va->hn);

				//va bind to `FuncDefArg` node
				if(!type_is_btype(arg->idtype)) {//pure num
					if(arg->idtype->width > 4) {
						arg->va->rw = arg->idtype->width;
					}
				}
			}
		}
		print_intercode(stmtlist);
	}else if(root->token == FuncCallArgList) {
		Node *alist = get_child_node(root, FuncCallArgList);
		Node *exp = get_child_node_dw(root, 2, FuncCallArg, Exp);
		if(alist) print_intercode(alist);
		exp->va->via = 0;
		print_intercode(exp);
		printf("ARG %s\n", exp->va->hn);
		return;
			
	}else if(root->token == Stmt) {
		//statement
		if(root->reduce_rule == AST_Stmt_is_Exp_SEMI) {
			Node *exp = get_child_node_w(root, Exp);
			print_intercode(exp);
		}else if(root->reduce_rule == AST_Stmt_is_VarDef) {
			Node *declist = get_child_node_dw(root, 2, VarDef, DecList);
			while(declist) {
				Node *dec = get_child_node_w(declist, Dec);
				Node *vardec = get_child_node_w(dec, VarDec);
				wt_assert(vardec->va);
				if(dec->reduce_rule == AST_Dec_is_VarDec_ASSIGNOP_Exp) {
					Node *exp = get_child_node_w(dec, Exp);
					vardec->va->hn = sformat("s%d", scnt++);
					print_intercode(exp);
					printf("%s := %s\n", vardec->va->hn, exp->va->hn);
				}
				//va bind to `VarDec` node
				if(!type_is_btype(vardec->idtype)) {//pure num
					if(vardec->idtype->width > 4) {
						char *sn = sformat("s%d", scnt++);
						vardec->va->rw = vardec->idtype->width;
						printf("DEC %s %d\n", sn, (vardec->idtype->width + 3) & ~3);
						vardec->va->hn = sformat("&%s", sn);
					}
				}
				declist = get_child_node(declist, DecList);
			}
		}else if(root->reduce_rule == AST_Stmt_is_CompSt) {
			print_intercode(root->child);
		}else if(root->reduce_rule == AST_Stmt_is_RETURN_SEMI) {
			printf("RETURN\n");
		}else if(root->reduce_rule == AST_Stmt_is_RETURN_Exp_SEMI) {
			Node *exp = get_child_node_w(root, Exp);
			print_intercode(exp);
			printf("RETURN %s\n", exp->va->hn);
		}else if(root->reduce_rule == AST_Stmt_is_IF_LP_Exp_RP_Stmt) {
			int label = lbase ++;
			Node *exp = get_child_node_w(root, Exp);
			Node *stmt = get_child_node_w(root, Stmt);
			exp->va->via = 2;
			print_intercode(exp);
			printf("IF %s GOTO l%d\n", exp->va->hn, label);
			print_intercode(stmt);
			printf("LABEL l%d :\n", label);
		}else if(root->reduce_rule == AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt){
			int label1 = lbase ++;
			int label2 = lbase ++;
			Node *exp = get_child_node_w(root, Exp);
			Node *stmt1 = get_child_node_w(root, Stmt);
			Node *stmt2 = get_child_node_with_skip_w(root, Stmt, 1);
			exp->va->via = 2;
			print_intercode(exp);
			printf("IF %s GOTO l%d\n", exp->va->hn, label1);
			print_intercode(stmt1);
			printf("GOTO l%d\n", label2);
			printf("LABEL l%d :\n", label1);
			print_intercode(stmt2);
			printf("LABEL l%d :\n", label2);
		}else if(root->reduce_rule == AST_Stmt_is_WHILE_LP_Exp_RP_Stmt) {
			int label1 = lbase ++;
			int label2 = lbase ++;
			Node *exp = get_child_node_w(root, Exp);
			Node *stmt = get_child_node_w(root, Stmt);
			printf("LABEL l%d :\n", label1);
			exp->va->via = 2;
			print_intercode(exp);
			printf("IF %s GOTO l%d\n", exp->va->hn, label2);
			print_intercode(stmt);
			printf("GOTO l%d\n", label1);
			printf("LABEL l%d :\n", label2);
		}else if(root->reduce_rule == AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI) {
			int label = lbase ++;
			Node *exp = get_child_node_w(root, Exp);
			Node *stmt = get_child_node_w(root, Stmt);
			printf("LABEL l%d :\n", label);
			print_intercode(stmt);
			exp->va->via = 1;
			print_intercode(exp);
			printf("IF %s GOTO l%d\n", exp->va->hn, label);
		}else if(root->reduce_rule == AST_Stmt_is_FOR_LP_Exp_SEMI_Exp_SEMI_Exp_RP_Stmt) {
			int label1 = lbase ++;
			int label2 = lbase ++;
			Node *exp1 = get_child_node_w(root, Exp);
			Node *exp2 = get_child_node_with_skip_w(root, Exp, 1);
			Node *exp3 = get_child_node_with_skip_w(root, Exp, 2);
			Node *stmt = get_child_node_w(root, Stmt);
			print_intercode(exp1);
			printf("LABEL l%d :\n", label1);
			exp2->va->via = 2;
			print_intercode(exp2);
			printf("IF %s GOTO l%d\n", exp2->va->hn, label2);
			print_intercode(stmt);
			print_intercode(exp3);
			printf("GOTO l%d\n", label1);
			printf("LABEL l%d :\n", label2);
		}

		if(!root->sibling || root->sibling->token != StmtList)
			return;
	}else if(root->token == Exp){
		if(root->parent->token != Exp)
			exp_base = 0;
		if(root->idtype->btype == SpecTypeConst) {
			if(root->idtype->cons.suptype == 'i')
				root->va->hn = sformat("#%d", root->idtype->cons.supval.i);
			else if(root->idtype->cons.suptype == 'f')
				root->va->hn = sformat("#%f", root->idtype->cons.supval.f);
			else
				logw("check here\n");
			return;
		}
		Node *exp1 = get_child_node(root, Exp);
		Node *exp2 = get_child_node_with_skip(root, Exp, 1);
		if(!exp1) {
			//ID NUM STRING ARRAY
			if(root->reduce_rule == AST_Exp_is_ID) {
				//addr if struct, else pure num
				if(root->idtype->btype == SpecTypeComplex){//array or pointer
					if(!(root->va->hn)){
						root->va->hn = sformat("s%d", scnt++);
						printf("DEC %s %d\n", root->va->hn, root->idtype->width);
					}
					if(root->idtype->comp.size > 0){//array
						root->va->off = root->idtype->width / root->idtype->comp.dim[root->idtype->comp.size - 1];
					}
				}else if(root->va->via & LevelReverse){
					VarAddr *va = root->va;
					root->va = (VarAddr*)wtlalloc(sizeof(VarAddr));
					if(va->hn){
						root->va->hn = sformat("%s == #0", va->hn);
					}else{
						root->va->hn = sformat("s%d == #0", scnt++);
					}
				}else{
					if(!(root->va->hn)){
						root->va->hn = sformat("s%d", scnt++);
					}
				}
			}else if(root->reduce_rule == AST_Exp_is_NUM){
				Node *numnode = get_child_node_w(root, NUM);
				root->va->hn = sformat("#%d", numnode->idtype->cons.supval.i);
			}else if(root->reduce_rule == AST_Exp_is_ADD_NUM){
				Node *numnode = get_child_node_w(root, NUM);
				root->va->hn = sformat("#%d", numnode->idtype->cons.supval.i);
			}else if(root->reduce_rule == AST_Exp_is_SUB_NUM){
				Node *numnode = get_child_node_w(root, NUM);
				root->va->hn = sformat("#%d", -numnode->idtype->cons.supval.i);
			}else if(root->reduce_rule == AST_Exp_is_ID_LP_RP){
				//function call
				Node *idnode = get_child_node_w(root, ID);
				logw("here!\n");
				if(root->va->via != LevelNormal) {
					root->va->hn = sformat("CALL %s", idnode->idtype->cons.supval.st);
				}else{
					root->va->hn = sformat("$t%d", exp_base);
					printf("%s := CALL %s\n", root->va->hn, idnode->idtype->cons.supval.st);
				}
			}else if(root->reduce_rule == AST_Exp_is_ID_LP_FuncCallArgList_RP) {
				Node *idnode = get_child_node_w(root, ID);
				Node *alist = get_child_node_w(root, FuncCallArgList);
				root->va->hn = sformat("$t%d", exp_base);
				print_intercode(alist);
				if(root->va->via != LevelNormal){
					root->va->hn = sformat("CALL %s", idnode->idtype->cons.supval.st);
				}else
					printf("%s := CALL %s\n", root->va->hn, idnode->idtype->cons.supval.st);
			}else if(root->reduce_rule == AST_Exp_is_READ_LP_RP){
				root->va->hn = sformat("$t%d", exp_base);
				printf("READ %s\n", root->va->hn);
			}
		}else if(exp2) {//two operands
			if(root->reduce_rule == AST_Exp_is_Exp_LB_Exp_RB) {

				//TODO:Exp [ Exp ]
				char *tvar = NULL;
				print_intercode(exp1);
				//printf("--\n");
				print_intercode(exp2);
				//printf("--\n");
				if(exp2->idtype->btype == SpecTypeConst) {
					tvar = sformat("#%d", root->idtype->width * exp2->idtype->cons.supval.i);
				}else{
					printf("$t%d := #%d * %s\n", exp_base, root->idtype->width, exp2->va->hn);
					if(exp1->reduce_rule == AST_Exp_is_Exp_DOT_ID
							&& exp1->va->off > 0) {
						// WARNING!!!
						root->va->hn = sformat("$t%d", exp_base);
						printf("$t%d := $t%d + #%d\n", exp_base,
								exp_base, exp1->va->off);
					}
					tvar = sformat("$t%d", exp_base);
				}
				if(type_is_btype(root->idtype)) {
					//FIXME:root, t%d ==> s%d
					if(false && strcmp(tvar, "#0") == 0) {
						if(root->va->via & LevelNoTemp) {
							printf("s%d := %s\n", scnt, exp1->va->hn);
							root->va->hn = sformat("*s%d", scnt);
						}else{
							root->va->hn = sformat("*%s", exp1->va->hn);
						}
					}else{
						if(root->va->via & LevelNoTemp) {
							printf("s%d := %s + %s\n", scnt, tvar, exp1->va->hn);
							root->va->hn = sformat("*s%d", scnt);
						}else{
							printf("$t%d := %s + %s\n", exp_base, tvar, exp1->va->hn);
							root->va->hn = sformat("*$t%d", exp_base);
						}
					}
				}else{
					if(strcmp(tvar, "#0") == 0) {
						root->va->hn = exp1->va->hn;
					}else{
						root->va->hn = sformat("$t%d", exp_base + 1);
						//t1 = t0 + exp1
						printf("%s := %s + %s\n", root->va->hn, tvar, exp1->va->hn);
					}
				}
			}else{
				if(!exp1->va) logw("check here :(\n");
				if(!exp2->va) logw("check here :(\n");
				if(root->reduce_rule == AST_Exp_is_Exp_ASSIGNOP_Exp){
					exp1->va->via |= LevelAtomic;
					if(exp2->reduce_rule == AST_Exp_is_ID_LP_RP
					|| exp2->reduce_rule == AST_Exp_is_ID_LP_FuncCallArgList_RP)
						exp1->va->via |= LevelNoTemp;
					exp1->va->via |= LevelLeftValue;
					exp2->va->via |= LevelAtomic;
				}
				print_intercode(exp1);
				if(root->reduce_rule == AST_Exp_is_Exp_ASSIGNOP_Exp) {
					//assign expression, a = b
					if(exp2->reduce_rule == AST_Exp_is_READ_LP_RP){
						if(exp1->va->hn[0] != '*') {
							printf("addi $sp, $sp, -4\n"
									"sw $ra, 0($sp)\n"
									"jal read\n"
									"lw $ra, 0($sp)\n"
									"addi $sp, $sp, 4\n"
									"move %s, $v0\n",
									exp1->va->hn);
						}
						else {
							printf("READ $t%d\n", exp_base + 1);
							printf("%s := $t%d\n", exp1->va->hn, exp_base + 1);
						}
						root->va->hn = exp1->va->hn;
					}else{
						exp_base ++;
						print_intercode(exp2);
						exp_base ++;
						if(exp1->va->hn[0] == '*'
						&& strseek(exp2->va->hn, ' ')) {
							printf("$t%d := %s\n", exp_base, exp2->va->hn);
							printf("%s := $t%d\n", exp1->va->hn, exp_base);
						} else {
							printf("%s := %s\n", exp1->va->hn, exp2->va->hn);
						}
						root->va->hn = exp1->va->hn;
					}
				}else{
					exp_base ++;
					print_intercode(exp2);
					exp_base --;
					Node *op = exp1->sibling;
					wt_assert(op->token != Exp);
					if(root->va->hn)
						logw("check here '%s'!\n", root->va->hn);
					root->va->hn = sformat("$t%d", exp_base);
					//logw("FIXME:if cond :(\n");
					if(root->va->via & LevelAtomic){
						root->va->hn = sformat("%s %s %s", exp1->va->hn, operators[op->token], exp2->va->hn);
					}else if(root->va->via & LevelReverse){
						if(op->token == EQ) {
							root->va->hn = sformat("%s != %s", exp1->va->hn, exp2->va->hn);
						}else if(op->token == NE){
							root->va->hn = sformat("%s == %s", exp1->va->hn, exp2->va->hn);
						}else if(op->token == LT){
							root->va->hn = sformat("%s >= %s", exp1->va->hn, exp2->va->hn);
						}else if(op->token == GE){
							root->va->hn = sformat("%s < %s", exp1->va->hn, exp2->va->hn);
						}else if(op->token == LE){
							root->va->hn = sformat("%s > %s", exp1->va->hn, exp2->va->hn);
						}else if(op->token == GT){
							root->va->hn = sformat("%s <= %s", exp1->va->hn, exp2->va->hn);
						}else{
							printf("%s := %s %s %s\n", root->va->hn, \
								exp1->va->hn, operators[op->token], exp2->va->hn);
							root->va->hn = sformat("%s == 0", root->va->hn);
						}
					}else{
						printf("%s := %s %s %s\n", root->va->hn, \
							exp1->va->hn, operators[op->token], exp2->va->hn);
					}
				}
			}
		}else{//one operand
			//FIXME
			if(root->reduce_rule == AST_Exp_is_WRITE_LP_Exp_RP){
				Node *exp = get_child_node_w(root, Exp);
				print_intercode(exp);
				printf("WRITE %s\n", exp->va->hn);
			}else if(root->reduce_rule == AST_Exp_is_LP_Exp_RP){
				Node *exp = get_child_node_w(root, Exp);
				print_intercode(exp);
				root->va->hn = exp->va->hn;
			}else if(root->reduce_rule == AST_Exp_is_Exp_DOT_ID
			  || root->reduce_rule == AST_Exp_is_Exp_POINTER_ID){
				Node *exp = get_child_node_w(root, Exp);
				print_intercode(exp);
				root->va->rw = exp->va->rw;
				root->va->off = exp->va->off + root->va->off;
				if(type_is_btype(root->idtype)) {
					if(!(exp->va->hn)) {
						root->va->hn = sformat("$t%d", exp_base);
					}
					if(root->va->rw > 4) {
						//address
						if(!(root->va->hn))
							root->va->hn = sformat("$t%d", exp_base);
						if(root->va->off > 0){
							printf("%s := %s + #%d\n", root->va->hn, exp->va->hn, root->va->off);
							if(root->va->via & LevelAtomic){
								root->va->hn = sformat("*%s", root->va->hn);
							}else if(root->va->via == LevelNormal){
								printf("%s := *%s\n", root->va->hn, root->va->hn);
							}
						}else{
							if(root->va->via & LevelAtomic){
								root->va->hn = sformat("*%s", exp->va->hn);
							}else if(root->va->via == LevelNormal){
								printf("%s := *%s\n", root->va->hn, exp->va->hn);
							}
						}
					}else{
						root->va->hn = exp->va->hn;
					}

				}else{
					// FIXME!!!
					root->va->hn = exp->va->hn;
				}
			}else{
				logw("FIXME\n");
			}
		}
		return;//no need to print sibling node
	}else{
		print_intercode(root->child);
	}

	print_intercode(root->sibling);
}

void init_seman()
{
#define STATE_RESET do{ \
	void reset_spec_state(); \
	asptr = 0; \
	is_syntax_error = false; \
	last_syntax_error = 0; \
	actionlevel = 0; \
	reset_spec_state(); \
} while(0)

//#undef __DEBUG__
//#warning "don't forget it"
#ifdef __DEBUG__
	
	UNIT_TEST_START;
	/*unit test start*/
	extern Node *astroot;
	void yy_scan_string(char *);
/*
	char *vardef_test_sample[] = {
		"int a;", "int a, b, c;", "int *a, b[10], *c[10];",
		"int **a[2][3][4];",
		"int a = 0;", "int a = 0, b = 10;", "int a = 0, *p = &a;",
		"struct A {int arg;}; struct A a, *b, c[2], *d[3];",
	};
	
	for(int i = 0; i < sizeof(vardef_test_sample)/sizeof(vardef_test_sample[0]); i++) {
		STATE_RESET;
		yy_scan_string(vardef_test_sample[i]);
		yyparse();

		Node *structdec = find_child_node(astroot, StructDec);
		if(structdec != NULL) register_type_struct(structdec);
		Node *vardef = find_child_node(astroot, VarDef);
		Node *spec = get_child_node(vardef, Specifier);
		Node *declist = get_child_node_w(vardef, DecList);
		Spec *rawtype = find_type_of_spec(spec);
		analyse_vardef(vardef);
		while(declist) {
			char *varname;
			Node *vardec = get_child_node_dw(declist, 2, Dec, VarDec);
			Spec *newtype = register_complex_var_with_type(rawtype, vardec, &varname);
			UNIT_TEST_EQUAL(compare_type(newtype, find_variable(vardec, varname)->type), true);

			declist = get_child_node(declist, DecList);
		}
	}

	char *exp_test_sample[] = {
		"int a; int main(){a;}",
		"int main(){int a; (~a)*45+(12*3.4)/78+7;}",
		"int main(){+7;}",
		"int main(){-7;}",
		"int main(){89+-7;}",
		"int main(){99--7;}",
		"int *a; int main(){*a;}",
		"int a; int main(){*&a;}",
		"int a; int main(){!a&&(1||a)&&(!~~!(a&a|a));}",
		"int func(){\"hello\"[0] == 97 + 7;}",
		"int a; int main(){a = 45,\"main\", 1.35;}",
		"int a;struct A{int a;}x; int main(){a = x.a*a*x.a&x.a;}",
		"struct A{int a;}*p;int a; int main(){p->a*a*p->a&p->a;}",
		"struct A{int a;}*p,a[12]; int main(){p->a*a[2].a*p->a&p->a;}",
		"struct A{int a;}p[0][1];int main(){p[0]->a*(&p[0][0])->a*p[0][0].a;}",
		"int func(){func();}",
		"int func(int a, int b){int a; func(a, 3);}",
		"int a; int func(int a, int *p){(func(16, &a)+56)*78;}",
	};

	int exp_test_answer[][2] = {
		{SpecTypeInt, SpecRvalue},
		{SpecTypeFloat, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeBool, SpecRvalue},
		{SpecTypeBool, SpecRvalue},
		{SpecTypeInt, SpecLvalue},
		{SpecTypeInt, SpecLvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecRvalue},
		{SpecTypeInt, SpecLvalue},
		{SpecTypeInt, SpecLvalue},
		{SpecTypeInt, SpecLvalue},
	};

	for(int i = 0; i < sizeof(exp_test_sample)/sizeof(exp_test_sample[0]); i++) {
		STATE_RESET;
		yy_scan_string(exp_test_sample[i]);
		yyparse();

		Node *funcdec = find_child_node(astroot, FuncDec);
		Node *structdec = find_child_node(astroot, StructDec);
		Node *exp = find_child_node(astroot, Exp);
		Node *vardef = find_child_node(astroot, VarDef);
		Spec *structtype = register_type_struct(structdec);
		Spec *functype = register_type_function(funcdec);
		if(get_sibling_node(structdec, IdList)) {
			Spec *stype = register_type_struct(structdec);
			Node *idlist = get_sibling_node_w(structdec, IdList);
			register_idlist(idlist, stype);
		}
		if(functype){
			char *funcname = get_child_node_w(funcdec, ID)->idtype->cons.supval.st;
			push_variable(funcdec, funcname, functype);
		}
		analyse_vardef(vardef);
		analyse_expression(exp);
		//print_exp(exp);//check all samples by human !important!
		UNIT_TEST_ASSERT(compare_type(exp->idtype, get_spec_by_btype(exp_test_answer[i][0], exp_test_answer[i][1])), "fail at #%d: '%s'", i, exp_test_sample[i]);
	}
*/

	/*
	struct {
		int is_error, reason;
		char *sample;
	} error_detection_testcase[] = {
	//TODO:test following sample by human
	//test error detection, 2nd pharse, checked by human
		{false, 0, "int func(){!0.5;}"},
		{false, 0, "int func(){\"123456789\"[0]+8==48+9;}"},
		{false, 0, "int func(){!(6+0.5);}"},
		{false, 0, "int func(){float a; !a;}"},
		{false, 0, "int func(){&func;}"},
		{false, 0, "int func(){int a[0][0]; a != 456789;}"},
		{false, 0, "int func(){int *a[0]; !a;}"},
		{false, 0, "int func(){int a[0]; !a;}"},
		{false, 0, "int func(){int a[0]; a != 456789;}"},
		{false, 0, "int func(){int **a;*a;}"},
		{false, 0, "int func(){int a; *&a;}"},
		{false, 0, "int func(){int **a;*a[0];}"},
		{false, 0, "int func(){int a; a <= 0.5;}"},
		{false, 0, "int func(){int a; a || 0.5;}"},
		{false, 0, "int func(){int a; a=1.5;}"},
		{false, 0, "int func(){int **a; a != 456789;}"},
		{false, 0, "int func(){int *a; a != &a;}"},
		{false, 0, "int func(){int a; a != &a;}"},
		{false, 0, "int func(){int a; a && &a;}"},
		{false, 0, "int func(){int a; a=a*1.5;}"},
		{false, 0, "int func(){int a; a && func;}"},
		{false, 0, "int func(){int a; a && func;}"},
		{false, 0, "struct A{int a;}a[0];int func(){a->a;}"},
		{false, 0, "struct A{int a;} *x[0];int func(){int a; a > x;}"},
		{false, 0, "struct A{int a;} *x[0];int func(){int a; a && x;}"},
		{false, 0, "struct A{int a;} *x[0];int func(){int a; a > x[0];}"},
		{false, 0, "struct A{int a;} *x[0];int func(){int a; a && x[0];}"},
		{false, 0, "struct A{int a;}*x[0];int func(){!x;}"},
		{false, 0, "struct A{int a;} *x;int func(){int a; a >= x;}"},
		{false, 0, "struct A{int a;} *x;int func(){int a; a && x;}"},
		{false, 0, "struct A{int a;}*x;int func(){!x;}"},
		{false, 0, "struct A{int a;}*x;int func(){x+3;}"},
		{true, ErrorCall0vx, "int func(){func(a,12);}"},
		{true, ErrorCallngtm, "int func(int a, int b){int a; func(&a);}"},
		{true, ErrorCallngtm, "int func(int a, int b){int a; func(a);}"},
		{true, ErrorCallnltm, "int func(int a, int b){int a; func(a, 3, &a);}"},
		{true, ErrorCallnltm, "int func(int a, int b){int a; func(a, &a, 3);}"},
		{true, ErrorCallnv0, "int func(int a, int b){func();}"},
		{true, ErrorCallParameterNotMatch, "int func(int a, int b){int a; func(a, &a);}"},
		{true, ErrorIndexNotInteger, "int func(){\"123456789\"[0.1]+8.4==48+9;}"},
		{true, ErrorIndexNotInteger, "int func(){int a[0];a[0.5];}"},
		{true, ErrorInvalidOperand, "int func(){int a[0][0]; a != 0.5;}"},
		{true, ErrorInvalidOperand, "int func(){int a[0]; a != 0.5;}"},
		{true, ErrorInvalidOperand, "int func(){int *a; a != 0.5;}"},
		{true, ErrorInvalidOperand, "struct A{int a;} *x[0];int func(){int a; a > x[0][0];}"},
		{true, ErrorInvalidOperand, "struct A{int a;} *x[0];int func(){int a; a && x[0][0];}"},
		{true, ErrorInvalidOperand, "struct A{int a;} x;int func(){int a; a < x;}"},
		{true, ErrorInvalidOperand, "struct A{int a;} x;int func(){int a; a && x;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x;int func(){x&3.5;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x;int func(){x+3.5;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x;int func(){x&5;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x, y;int func(){x[0]+y;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x, y;int func(){x*x->a;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x, y;int func(){y&x;}"},
		{true, ErrorInvalidOperand, "struct A{int a;}*x, y, z;int func(){x[0]+y*z;}"},
		{true, ErrorNoSuchMember, "struct A{int a;}x[0];int func(){x->b;}"},
		{true, ErrorNoSuchMember, "struct A{int a;}*x;int func(){x->b;}"},
		{true, ErrorNotAssignable, "int func(){int a; *1.5=a;}"},
		{true, ErrorNotAssignable, "int func(){int a; 1.5=a;}"},
		{true, ErrorNotAssignable, "int func(){int a; &a=1.5;}"},
		{true, ErrorNotAssignable, "int func(){int a; a*1.5=a;}"},
		{true, ErrorNotPointer, "int func(){*6;}"},
		{true, ErrorNotPointer, "int func(){*func;}"},
		{true, ErrorNotPointer, "int func(){int a; &*a;}"},
		{true, ErrorNotPointer, "int func(){int a;*a;}"},
		{true, ErrorNotPointer, "int func(){int a;*a[0];}"},
		{true, ErrorTakeRvalueAddress, "int func(){&(45+12*78.+6.12);}"},
		{true, ErrorTakeRvalueAddress, "int func(){*&6;}"},
		{true, ErrorTakeRvalueAddress, "int func(){&*6;}"},
		{true, ErrorTakeRvalueAddress, "int func(){&6;}"},
		{true, ErrorTakeRvalueAddress, "int func(){&(78+6*12);}"},
		{true, ErrorTakeRvalueAddress, "int func(){&(a*78.+6.12);}"},
		{true, ErrorTakeRvalueAddress, "int func(){int a[0]; & &a[0];}"},
		{true, ErrorTakeRvalueAddress, "int func(){int a; &(a*78.+6.12);}"},
		{true, ErrorUnaryOperatorMismatch, "int func(){~0.5;}"},
		{true, ErrorUnaryOperatorMismatch, "int func(){~(6+0.5);}"},
		{true, ErrorUnaryOperatorMismatch, "int func(){float a; ~a;}"},
		{true, ErrorUnaryOperatorMismatch, "int func(){int *a[0]; ~a;}"},
		{true, ErrorUnaryOperatorMismatch, "int func(){int a[0]; ~a;}"},
		{true, ErrorUnaryOperatorMismatch, "struct A{int a;}x;int func(){~x;}"},
		{true, ErrorUnaryOperatorMismatch, "struct A{int a;}x;int func(){!x;}"},
		{true, ErrorUndeclaredIdentifier, "int func(){&a;}"},
		{true, ErrorUndeclaredIdentifier, "int func(){int a; a > b;}"},
		{true, ErrorUndeclaredIdentifier, "int func(){int a; a && b;}"},
		{true, ErrorUndeclaredIdentifier, "int func(){next();}"},
		{true, ErrorUndeclaredIdentifier, "int func(){next(78,12);}"},
		{true, ErrorUndeclaredIdentifier, "int func(){next(78,12)*3;}//pass all these testcases :)"},
	};

	for(int i = 0; i < sizeof(error_detection_testcase)/sizeof(error_detection_testcase[0]); i++) {
		STATE_RESET;
		yy_scan_string(error_detection_testcase[i].sample);
		yyparse();

		logd("line %d, case %d: %s\n", __LINE__, i, error_detection_testcase[i].sample);
		Node *funcdec = find_child_node(astroot, FuncDec);
		Node *structdec = find_child_node(astroot, StructDec);
		Node *exp = find_child_node(astroot, Exp);
		Node *vardef = find_child_node(astroot, VarDef);
		Spec *structtype = register_type_struct(structdec);
		Spec *functype = register_type_function(funcdec);
		if(get_sibling_node(structdec, IdList)) {
			Spec *stype = register_type_struct(structdec);
			Node *idlist = get_sibling_node_w(structdec, IdList);
			register_idlist(idlist, stype);
		}
		if(functype){
			char *funcname = get_child_node_w(funcdec, ID)->idtype->cons.supval.st;
			push_variable(funcdec, funcname, functype);
		}
		analyse_vardef(vardef);
		analyse_expression(exp);
		//print_exp(exp);//check all samples by human !important!
		UNIT_TEST_ASSERT(is_syntax_error == error_detection_testcase[i].is_error && last_syntax_error == error_detection_testcase[i].reason, "fail at #%d: '%s'", i, error_detection_testcase[i].sample);
	}
*/
	UNIT_TEST_END;
#endif
	STATE_RESET;
}
