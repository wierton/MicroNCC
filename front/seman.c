#include "front-com.h"
#include "scope.h"

extern int scope_depth;
extern bool is_syntax_error;

void backward_analysis(node_t *root);

active_function_t active_function;

/* combine qualifier */
qnc_t combine_qualifier(qnc_t qnc_a, qnc_t qnc_b) {
	if (qnc_a.class && qnc_b.class) {
		report_error("multiple storage classes in declaration specifiers");
		return (qnc_t) { .class = ClassBad, .qulfr = QulfrBad };
	} else {
		return (qnc_t) { .class = qnc_a.class | qnc_b.class, .qulfr = qnc_a.qulfr | qnc_b.qulfr };
	}
}

/* bkt, data type */
void backfill_datatype(node_t *root, type_t *dt) {
	if(!root->dt || BT_OF(root) == BT_UNKNOWN) {
		root->dt = dt;
	} else {
		*(root->eni.bkt) = dt;
	}
}

void build_cast_node(node_t *exp, type_t *dt) {
	if(exp->dt == dt) return;

	node_t *child_node = malloc(sizeof(node_t));
	memcpy(child_node, exp, sizeof(node_t));

	child_node->sibling = NULL;

	exp->child = child_node;
	exp->dt = dt;
	exp->production = AST_Exp_is_TYPE_CAST;

	void compress_constant(node_t *);

	compress_constant(exp);
}


void check_function_arguments(node_t *declr) {
	func_arg_t *fa = declr->dt->fa;

	while(fa) {
		if(fa->dt->bt == BT_VOID) {
			if(fa->id != NULL) {
				error_at(fa->origin, "'%s' has incompleted type", fa->id);
			} else if(fa != declr->dt->fa || fa->next != NULL) {
				error_at(fa->origin, "'void' must be the only parameter");
			}
		} else if(fa->id == NULL) {
			error_at(fa->origin, "parameter name omitted");
		}

		fa = fa->next;
	}
}

/* push function arguments into scope */
void push_function_arguments(node_t *declr) {
	func_arg_t *fa = declr->dt->fa;
	while(fa) {
		ident_t *pii = NEW_IDENT(.st_info = 0, .dt = fa->dt, .origin = declr);
		if(fa->id) push_unique_ident(fa->id, pii);
		fa = fa->next;
	}
}

void push_function_symbol(node_t *declr, int bind_attr) {
	if(BT_OF(declr) != BT_FUNCTION) {
		error_at(declr, "expected '=', '()' before '{'");
		return;
	}

	if(!is_ident_declared(declr->id)) {
		ident_t *pii = NEW_IDENT(.st_info = ST_INFO(bind_attr, SYMBOL_TYPE_FUNC), .dt = declr->dt, .origin = declr);
		push_unique_ident(declr->id, pii);
		return;
	}

	ident_t *ii = find_ident(declr->id);

	/* function declaration:
	 *     SYMBOL_TYPE_FUNC | SYMBOL_BIND_DECL
	 * function definition
	 *     SYMBOL_TYPE_FUNC | SYMBOL_BIND_GLOBAL
	 */

	bool prev_duplicated_id_is_funcdef = \
		ST_TYPE(ii->st_info) == SYMBOL_TYPE_FUNC 
		&& ST_BIND(ii->st_info) == SYMBOL_BIND_GLOBAL;
	
	if(prev_duplicated_id_is_funcdef
	&& bind_attr == SYMBOL_BIND_GLOBAL) {
		error_at(declr, "redefinition of function '%s'", declr->id);
		note_at(ii->origin, "previous definition here");
		/* two function definition, overwrite identifier */
		ii->origin = declr;
		ii->dt = declr->dt;
		return;
	}


	const char *prev_decl_def_here = prev_duplicated_id_is_funcdef ?
		"previous definition here" : "previous declaration here";

	/* check function conflicts */
	type_t *dt1 = ii->dt;
	type_t *dt2 = declr->dt;

	if(dt1->ret != dt2->ret) {
		error_at(declr, "conflicting return types for function '%s'", declr->id);
		note_at(ii->origin, prev_decl_def_here);

		ii->origin = declr;
		ii->dt = declr->dt;
		ii->st_info = ST_INFO(bind_attr, SYMBOL_TYPE_FUNC);
		return;
	}

	func_arg_t *fa1 = dt1->fa;
	func_arg_t *fa2 = dt2->fa;
	while(fa1 && fa2) {
		if(fa1->dt != fa2->dt) {
			error_at(declr, "conflicting argument types for function '%s'", declr->id);
			note_at(ii->origin, prev_decl_def_here);
			break;
		}

		fa1 = fa1->next;
		fa2 = fa2->next;
	}

	if((!fa1 && fa2) || (fa1 && !fa2)) {
		error_at(declr, "conflicting argument types for function '%s'", declr->id);
		note_at(ii->origin, prev_decl_def_here);
	}


	/* function declaration vs. function definition
	 *                          ^^^^^^^^^^^^^^^^^^^
	 *
	 * function definition vs. function declaration
	 * ^^^^^^^^^^^^^^^^^^^
	 *
	 * function declaration vs. function declaration
	 *                          ^^^^^^^^^^^^^^^^^^^^
	 * */
	if(ST_BIND(ii->st_info) == SYMBOL_BIND_DECL) {
		/* update this identifier */
		ii->origin = declr;
		ii->dt = declr->dt;
		ii->e_flags.lrv = EF_RIGHT_VALUE;
		ii->st_info = ST_INFO(bind_attr, SYMBOL_TYPE_FUNC);
	}
}



/* invoked by SDT statement in syntax rules */
void push_function_parameters(node_t *declnspec, node_t *declr) {
	*(declr->eni.bkt) = declnspec->dt;

	push_function_symbol(declr, SYMBOL_BIND_GLOBAL);

	/* check if void name */
	check_function_arguments(declr);

	push_function_arguments(declr);

	active_function.ret_node = declnspec;
	active_function.declr_node = declr;
}


/*************
 *  FuncDef  *
 *************/
void analyse_funcdef_is_declnspec_declr(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);
	node_t *declnspec = get_child_node_w(root, DeclnSpec);

	QNC_OF(declr) = QNC_OF(declnspec);

	push_function_symbol(declr, SYMBOL_BIND_GLOBAL);
	/* exit function definition scope */
	active_function.ret_node = NULL;
	active_function.declr_node = NULL;
}


/* typedef extern static auto register const volatile */

/***********
 *  Decln  *
 ***********/
void analyse_decln_is_declnspec(node_t *root) {
	/* do nothing */
}

/* typedef struct {} a, b, c; // no '=' */
void analyse_decln_is_declnspec_initordeclrlist(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	node_t *idlist = get_child_node_w(root, InitorDeclrList);

	qnc_t qnc = QNC_OF(declnspec);
	type_t *dt = declnspec->dt;

	node_t *head = HEAD_OF(idlist);

	while(head) {
		/* pass qualifier and class storage */
		QNC_OF(head) = qnc;
		/* backfill datatype by declnspec and type size */
		backfill_datatype(head, dt);
		backfill_typesize(head->dt);

		backward_analysis(head);

		head = head->sibling;
	}
}


/************
 *  Listor  *
 ************/

/* Listor  -->  Exp  -->  { ListorList } */
void check_listor_with_exp(node_t *listor, node_t *exp) {
	node_t *listorlist = get_child_node(exp, ListorList);
	
	if(listorlist) {
		exp->dt = listor->dt;
		listorlist->dt = listor->dt;

		listorlist->eni.offset = listor->eni.offset;
		listorlist->eni.size = listor->eni.size;
		backward_analysis(listorlist);
	} else {
		/* for explicit type conversion node */
		bool compatible = check_type_if_assignable(listor->dt, exp->dt, exp);
		if(compatible) {
			build_cast_node(exp, listor->dt);
		} else {
			/* incompatible */
			listor->eni.size = 0;
		}
	}
}


/* , Exp, both for BT_STRUCT, BT_UNION, BT_ARRAY and BT_xxx */
void backward_analyse_listor_is_exp(node_t *root) {
	int pbt = root->eni.pbt;
	node_t *exp = get_child_node_w(root, Exp);

	if(pbt == BT_ARRAY) {
		/* if parent dt is array */
		root->eni.nr_array_elements ++;
		check_listor_with_exp(root, exp);
	} else if(pbt == BT_STRUCT || pbt == BT_UNION) {
		/* if parent dt is struct or union */
		uos_field_t *uf = root->eni.uf;
		if(!uf) {
			warning_at(root, "excess elements in %s initializer", uos_to_string(pbt == BT_UNION));
		} else {
			check_listor_with_exp(root, exp);
		}
	} else {
		check_listor_with_exp(root, exp);
	}
}

/* . ID = Exp, only for BT_STRUCT or BT_UNION */
void backward_analyse_listor_is_dot_id_assignop_exp(node_t *root) {
	int pbt = root->eni.pbt;
	node_t *idnode = get_child_node_w(root, ID);

	if(pbt != BT_STRUCT && pbt != BT_UNION) {
		error_at(idnode, "member reference in something not a struct or union");
		return;
	}

	uos_field_t *uf = find_member(root->eni.pdt, idnode->id);

	if(!uf) {
		error_at(idnode, "unknown field '%s' specified in initializer", idnode->id);
		root->eni.size = 0;
	} else {
		/* fix offset */
		if(root->eni.uf) {
			root->eni.offset += uf->off - root->eni.uf->off;
		} else {
			root->eni.offset += uf->off;
		}
		root->eni.size = uf->bw;

		/* top-down */
		node_t *exp = get_child_node_w(root, Exp);
		root->dt = uf->dt;
		check_listor_with_exp(root, exp);
		/* bottom-up */
		root->eni.uf = uf;
	}
}

/* [ Exp ] = Exp, only for BT_ARRAY */
void backward_analyse_listor_is_lb_exp_rb_assignop_exp(node_t *root) {
	int pbt = root->eni.pbt;
	node_t *index = get_child_node_w(root, Exp);

	if(pbt != BT_ARRAY) {
		error_at(index, "array index in non-array initializer");
		root->eni.size = 0;
		return;
	} else if(FLAG_OF(index).cont == false) {
		error_at(index, "array index is not an integer constant");
		root->eni.size = 0;
		return;
	} else if(BT_OF(index) != BT_INT) {
		error_at(index, "array index is not an integer");
		root->eni.size = 0;
		return;
	}

	/* fix offset */
	root->eni.offset += (VAL_OF(index).i32 - root->eni.nr_array_elements) * root->dt->w * 8;

	root->eni.nr_array_elements = VAL_OF(index).i32 + 1;

	node_t *exp = get_child_node_with_skip_w(root, Exp, 1);
	check_listor_with_exp(root, exp);
}

void warning_at_excess_elements(node_t *head) {
	while(head) {
		warning_at(head, "excess elements in struct initializer");

		head = head->sibling;
	}
}

void backward_analyse_listorlist_is_listor_with_array(node_t *root) {
	node_t *head = HEAD_OF(root);

	type_t *array_element_dt = root->dt->dt;

	int nr_array_elements = 0;
	/* parent node is ListorList */
	while(head) {
		/* head is Listor */
		head->eni.pbt = BT_ARRAY;
		head->eni.pdt = root->dt;

		head->eni.offset = root->eni.offset + nr_array_elements * array_element_dt->w * 8;
		head->eni.size = array_element_dt->w * 8;

		/* ListorList->dt->bt == BT_ARRAY */
		/* [0] = 3, [1] = 1, 2 */
		head->dt = array_element_dt;
		head->eni.nr_array_elements = nr_array_elements;
		backward_analysis(head);
		nr_array_elements = head->eni.nr_array_elements;

		if(nr_array_elements > root->dt->dim && root->dt->dim >= 0) {
			head->eni.size = 0;
			/* excess elements in array initializer */
			warning_at(head, "excess elements in array initializer");
		}

		head = head->sibling;
	}

	if(root->eni.is_top_level && root->dt->dim < 0) {
		logd("top level asd\n");
		root->dt->dim = nr_array_elements;
		root->dt->w = nr_array_elements * array_element_dt->w;
		root->eni.size = nr_array_elements * array_element_dt->w * 8;
	}
}

void backward_analyse_listorlist_is_listor_with_struct(node_t *root) {
	node_t *head = HEAD_OF(root);

	uos_field_t *uf = root->dt->uf;
	/* parent node is ListorList */
	while(head) {
		/* head is Listor */
		head->eni.pbt = BT_STRUCT;
		head->eni.pdt = root->dt;

		/* .a = 0, .b = 1, 2 */
		head->eni.uf = uf;

		if(uf) {
			head->eni.offset = root->eni.offset + uf->off;
			head->eni.size = uf->bw;

			head->dt = uf->dt;
			backward_analysis(head);
			/* next uf */
			uf = head->eni.uf;

			uf = uf->next;
		} else {
			head->eni.offset = root->eni.offset;
			backward_analysis(head);
			uf = head->eni.uf;

			if(uf) uf = uf->next;
		}

		head = head->sibling;
	}
}

void backward_analyse_listorlist_is_listor_with_union(node_t *root) {
	node_t *head = HEAD_OF(root);

	uos_field_t *uf = root->dt->uf;
	/* parent node is ListorList */
	while(head) {
		/* head is Listor */
		head->eni.pbt = BT_UNION;
		head->eni.pdt = root->dt;

		head->eni.offset = root->eni.offset + uf->off;
		head->eni.size = uf->bw;

		/* .a = 0, .b = 1, 2 */
		/* only the first element is checked */
		head->dt = uf->dt;
		backward_analysis(head);

		head = head->sibling;
	}
}

void backward_analyse_listorlist_is_listor_with_primary(node_t *root) {
	node_t *head = HEAD_OF(root);

	head->eni.offset = root->eni.offset;
	head->eni.size = root->dt->w * 8;

	/* parent node is ListorList */
	/* exp */
	head->dt = root->dt;
	backward_analysis(head);
	head = head->sibling;

	warning_at_excess_elements(head);
}

/* [Listor] [entry]
 *
 * array:  root->dt->dt compared to each Listor
 * struct: uf->dt increasely compared to each Listor
 * single: if head->next, report_warning
 * */
void backward_analyse_listorlist_is_listor(node_t *root) {
	int bt = BT_OF(root);

	switch(bt) {
		case BT_ARRAY:
			backward_analyse_listorlist_is_listor_with_array(root);
			break;
		case BT_STRUCT:
			backward_analyse_listorlist_is_listor_with_struct(root);
			break;
		case BT_UNION:
			backward_analyse_listorlist_is_listor_with_union(root);
			break;
		default:
			backward_analyse_listorlist_is_listor_with_primary(root);
			break;
	}
}


/*****************
 *  InitorDeclr  *
 *****************/

int initordeclr_process_typedef_class(node_t *root) {
	if(QNC_OF(root).class == ClassTypedef) {
		char *redef_id = stradd(".rd.", root->id);
		ident_t *pii = NEW_IDENT(.st_info = 0, .dt = root->dt, .origin = root);
		root->pii = pii;
		push_unique_ident(redef_id, pii);
		logd2("push typename '%s'\n", redef_id);
		return 1;
	}
	return 0;
}

void backward_analyse_initordeclr_is_declr(node_t *root) {
	if(initordeclr_process_typedef_class(root)) {
		return;
	}

	if(BT_OF(root) == BT_FUNCTION) {
		logd2("parsing a function declaration in InitorDeclr_is_Declr, '%s':%s\n",
				root->id, type_format_d(root->dt));
		push_function_symbol(root, SYMBOL_BIND_DECL);
	} else {
		ident_t *pii = NEW_IDENT(.st_info = 0, .dt = root->dt, .origin = root);
		pii->e_flags.lrv = EF_LEFT_VALUE;
		pii->qnc = QNC_OF(root);
		root->pii = pii;
		push_unique_ident(root->id, pii);
	}
}

void backward_analyse_initordeclr_is_declr_assignop_exp(node_t *root) {
	if(initordeclr_process_typedef_class(root)) {
		error_at(root, "illegal initilizer for typedef statement (only variables can be initilzied)");
		return;
	}

	node_t *exp = get_child_node_w(root, Exp);
	node_t *declr = get_child_node_w(root, Declr);

	ident_t *pii = NEW_IDENT(.st_info = 0, .dt = root->dt, .origin = root);
	pii->qnc = QNC_OF(root);
	pii->e_flags.lrv = EF_LEFT_VALUE;
	root->pii = pii;

	declr->dt = root->dt;

	node_t *listorlist = get_child_node(exp, ListorList);

	if(listorlist) {
		listorlist->eni.is_top_level = true;
		listorlist->eni.size = root->dt->w * 8;

		exp->dt = root->dt;
		listorlist->dt = root->dt;
		backward_analysis(listorlist);
	} else {
		if(BT_OF(root) == BT_ARRAY && root->dt->dim == -1 && BT_OF(exp) == BT_ARRAY) {
			check_type_if_assignable(root->dt->dt, exp->dt->dt, exp);
			root->dt->dim = exp->dt->dim;
			root->dt->w = root->dt->dt->w * root->dt->dim;
		} else {
			check_type_if_assignable(root->dt, exp->dt, exp);
		}
	}

	push_unique_ident(root->id, pii);
}


void analyse_initordeclr_is_declr(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);

	root->id = declr->id;
	root->dt = declr->dt;
	root->eni.bkt = declr->eni.bkt;
}

void analyse_initordeclr_is_declr_assign_exp(node_t *root) {
	// FIXME:
	node_t *declr = get_child_node_w(root, Declr);

	root->id = declr->id;
	root->dt = declr->dt;
	root->eni.bkt = declr->eni.bkt;
}

/*  SEMI HERE! */
void analyse_initor_is_exp(node_t *root) {
	// node_t *exp = get_child_node_w(root, Exp);
}



/************
 *  Enumor  *
 ************/
void analyse_enumspec(node_t *root) {
	root->dt = convert_btype_to_pointer(BT_INT);
}

void analyse_enumor_is_id(node_t *root) {
	type_t *int_type = convert_btype_to_pointer(BT_INT);
	root->id = get_child_node_w(root, ID)->id;

	/* alloc a new `ident_info` and set each field */
	ident_t *pii = NEW_IDENT(.st_info = 0, .dt = int_type, .origin = root, .e_flags = { .lrv = EF_RIGHT_VALUE, .cont = true });

	decrease_scope_depth();
	push_unique_ident(root->id, pii);
	increase_scope_depth();
	/* enumor value */
	root->eni.enumor_value_setted = false;
}

void analyse_enumor_is_id_assign_exp(node_t *root) {
	type_t *int_type = convert_btype_to_pointer(BT_INT);
	node_t *exp = get_child_node_w(root, Exp);
	root->id = get_child_node_w(root, ID)->id;

	int rel = get_type_relation(BT_OF(exp), BT_OF(exp));
	if(FLAG_OF(exp).cont == true) {
		if(rel & TR_BITOP) {
			VAL_OF(root).i32 = VAL_OF(exp).i32;
		} else {
			if(rel & TR_ADD_SUB)
				VAL_OF(root).i32 = VAL_OF(exp).f32;
			error_at(exp, "enumerator value for '%s' is not an integer constant", root->id);
		}
	} else {
		error_at(exp, "enumerator value for '%s' is not an integer constant", root->id);
	}

	/* alloc a new `ident_info` and set each field */
	ident_t *pii = NEW_IDENT(.st_info = 0, .dt = int_type, .origin = root);
	pii->e_flags.lrv  = EF_RIGHT_VALUE;
	pii->e_flags.cont = true;
	pii->e_val.i32    = VAL_OF(exp).i32;

	decrease_scope_depth();
	push_unique_ident(root->id, pii);
	increase_scope_depth();
	/* enumor value */
	root->eni.enumor_value_setted = true;
}

void analyse_enumorlist_is_enumor(node_t *root) {
	node_t *enumor = root->eni.last_child;

	if(enumor == HEAD_OF(root)) {
		if(enumor->eni.enumor_value_setted) {
			root->eni.enumor_value = enumor->pii->e_val.i32 + 1;
		} else {
			enumor->pii->e_val.i32 = 0;
			root->eni.enumor_value = 1;
		}
	} else {
		if(enumor->eni.enumor_value_setted) {
			root->eni.enumor_value = enumor->pii->e_val.i32 + 1;
		} else {
			enumor->pii->e_val.i32 = root->eni.enumor_value;
			root->eni.enumor_value ++;
		}
	}
}


/**************
 *  TypeSpec  *
 **************/
void analyse_typespec(node_t *root) {
	root->dt = root->child->dt;
	root->eni.combine_type = root->child->eni.combine_type;
}

/***************
 *  DeclnSpec  *
 ***************/
void analyse_declnspec_is_typespec(node_t *root) {
	node_t *typespec = get_child_node_w(root, TypeSpec);
	root->dt = typespec->dt;
	root->eni.combine_type = typespec->eni.combine_type;
}

void analyse_declnspec_is_typespec_declnspec(node_t *root) {
	/* combine ct, transmit ex */
	node_t *typespec = get_child_node_w(root, TypeSpec);
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	/* transmit type qulfr and class */
	QNC_OF(root) = QNC_OF(declnspec);
	/* caculate combine_type */
	int ctA = typespec->eni.combine_type;
	int ctB = declnspec->eni.combine_type;
	root->eni.combine_type = ctA | ctB;

	if(root->eni.combine_type & CT_INVALID) {
		/* once fail to combine, transmit bad dt to upper node */
		root->dt = convert_btype_to_pointer(BT_BAD);
		error_at(declnspec, "syntax error before specifier");
		return;
	}

	if( (ctA & CT_LONG)	&& (ctB & CT_LONG) ){
		/* combine two `long` type into `long long` */
		root->eni.combine_type |= CT_LONGLONG;
	}

	int bt = convert_ctype2type(root->eni.combine_type);

	if(bt == -1) {
		/* invalid combination */
		root->eni.combine_type |= CT_INVALID;
		root->dt = convert_btype_to_pointer(BT_BAD);
		error_at(declnspec, "syntax error before specifier");
	} else {
		root->dt = convert_btype_to_pointer(bt);
	}
}

void analyse_declnspec_is_qulfrclass(node_t *root) {
	/* default dt and ct, transmit ex */
	node_t *qulfrclass = get_child_node_w(root, QulfrClass);
	/* ex records combine qulfr */
	QNC_OF(root) = QNC_OF(qulfrclass);
	/* set to combinable type */
	root->eni.combine_type = CT_VALID;
	/* default to be int32 if no typespec found */
	root->dt = convert_btype_to_pointer(BT_INT32);
}

void analyse_declnspec_is_qulfrclass_declnspec(node_t *root) {
	// transmit dt and ct and combine qulfr
	// FIXME:invalid combination of qualifier
	node_t *qulfrclass = get_child_node_w(root, QulfrClass);
	node_t *declnspec = get_child_node_w(root, DeclnSpec);

	QNC_OF(root) = combine_qualifier(QNC_OF(qulfrclass), QNC_OF(declnspec));

	root->eni.combine_type = declnspec->eni.combine_type;
	root->dt = declnspec->dt;
}



/**************
 *  StarList  *
 **************/
void analyse_starlist_is_mult(node_t *root) {
	// cv.t records pointer level
	// ex records qulfr
	root->dt = NEW_TYPE(.bt = BT_POINTER);
	root->eni.bkt = &(root->dt->dt);
}

void analyse_starlist_is_mult_qulfrclasslist(node_t *root) {
	// StarList -> MULT QulfrClassList
	// init pl, transmit qulfr
	node_t *qulfrclasslist = get_child_node_w(root, QulfrClassList);
	// alloc a type pointer
	root->dt = NEW_TYPE(.bt = BT_POINTER);
	root->eni.bkt = &(root->dt->dt);
	// transmit qulfr and class
	QNC_OF(root) = QNC_OF(qulfrclasslist);
}

void analyse_starlist_is_mult_starlist(node_t *root) {
	// StarList -> MULT StarList
	// inc pl, transmit qulfr
	node_t *starlist = get_child_node_w(root, StarList);
	root->dt = NEW_TYPE(.bt = BT_POINTER);
	if(starlist->dt) {
		root->dt->dt = starlist->dt;
		root->eni.bkt = starlist->eni.bkt;
	} else {
		root->eni.bkt = &(root->dt->dt);
	}

	// transmit qualifier
	QNC_OF(root) = QNC_OF(starlist);
}

void analyse_starlist_is_mult_qulfrclasslist_starlist(node_t *root) {
	// StarList -> MULT QulfrClassList StarList
	// inc pl, combine qulfr
	node_t *starlist = get_child_node_w(root, StarList);
	node_t *qulfrclasslist = get_child_node_w(root, QulfrClassList);
	root->dt = NEW_TYPE(.bt = BT_POINTER);
	if(starlist->dt) {
		root->dt->dt = starlist->dt;
		root->eni.bkt = starlist->eni.bkt;
	} else {
		root->eni.bkt = &(root->dt->dt);
	}

	// combine qulfr
	QNC_OF(root) = combine_qualifier(QNC_OF(starlist), QNC_OF(qulfrclasslist));
}



/*******************
 *  QulfrClassList  *
 *******************/
void analyse_qulfrclasslist_is_qulfrclass(node_t *root) {
	// cv.ex records qulfr
	node_t *qulfrclass = get_child_node_w(root, QulfrClass);
	QNC_OF(root) = QNC_OF(qulfrclass);
}

void analyse_qulfrclasslist_is_qulfrclasslist_qulfrclass(node_t *root) {
	node_t *qulfrclass = get_child_node_w(root, QulfrClass);
	node_t *qulfrclasslist = get_child_node_w(root, QulfrClassList);
	QNC_OF(root) = combine_qualifier(QNC_OF(qulfrclass), QNC_OF(qulfrclasslist));
}



/***********
 *  Declr  *
 ***********/
void analyse_declr_is_starlist_directdeclr(node_t *root) {
	/*
	 * int     *       a[2]; 
	 *     StarList DirectDeclr
	 *                   +-- ID LB NUM RB
	 *
	 * int *(*p)
	 */
	node_t *starlist = get_child_node_w(root, StarList);
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	/* backfill value */
	*(directdeclr->eni.bkt) = starlist->dt;

	/* init root */
	root->id = directdeclr->id;
	root->dt = directdeclr->dt;
	root->eni.bkt = starlist->eni.bkt;
	QNC_OF(root) = QNC_OF(starlist); // qualifier
}

void analyse_declr_is_directdeclr(node_t *root) {
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	/* init root */
	root->id = directdeclr->id;
	root->dt = directdeclr->dt;
	root->eni.bkt = directdeclr->eni.bkt;
	QNC_OF(root) = QNC_OF(directdeclr);
}


/***************
 * DirectDeclr *
 ***************/
void analyse_directdeclr_is_id(node_t *root) {
	// transmit id's name
	node_t *idnode = get_child_node_w(root, ID);
	root->id = idnode->id;
	root->dt = convert_btype_to_pointer(BT_UNKNOWN);// need to be backfilled

	root->eni.bkt = &(root->dt);
}

void analyse_directdeclr_is_lp_declr_rp(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);
	root->dt = declr->dt;
	root->id = declr->id; // transmit id

	root->eni.bkt = declr->eni.bkt;
}

int check_array_subscript_is_constant(node_t *exp) {
	if(FLAG_OF(exp).cont == true) {
		int rel = get_type_relation(BT_OF(exp), BT_INT);
		if(rel & TR_BITOP) {
			return VAL_OF(exp).i32;
		} else {
			error_at(exp, "subscripted value is not integer");
			return 0;
		}
	} else {
		error_at(exp, "subscripted value is not constant");
		return 0;
	}
}

void analyse_directdeclr_is_self_lb_exp_rb(node_t *root) {
	/* int (*p)    [1]
	 * int a[2]
	 */
	node_t *exp = get_child_node_w(root, Exp);
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	if(BT_OF(directdeclr) == BT_FUNCTION) {
		error_at(root, "function declarator cannot followed by array declarator");
	}

	/* set dt */
	int dim = check_array_subscript_is_constant(exp);
	type_t *dt = NEW_TYPE(.bt = BT_ARRAY, .dim = dim);

	/* backfill value */
	*(directdeclr->eni.bkt) = dt;

	/* transmit id */
	root->id = directdeclr->id;

	/* init root node */
	root->dt = directdeclr->dt;
	root->eni.bkt = &(dt->dt);
}

int check_null_subscript(node_t *ddr) {
	if(get_child_node(ddr, LB)) {
		error_at(ddr, "array type cannot followed by incomplete element type");
		return 0;
	} else {
		return -1;
	}
}

void analyse_directdeclr_is_self_lb_rb(node_t *root) {
	/* int (*p)    []
	 * int a[]
	 */
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	if(BT_OF(directdeclr) == BT_FUNCTION) {
		error_at(root, "function declarator cannot followed by array declarator");
	}

	/* set dt */
	int dim = check_null_subscript(directdeclr);
	type_t *dt = NEW_TYPE(.bt = BT_ARRAY, .dim = dim);

	/* backfill value */
	*(directdeclr->eni.bkt) = dt;

	/* transmit id */
	root->id = directdeclr->id;

	/* init root node */
	root->dt = directdeclr->dt;
	root->eni.bkt = &(dt->dt);
}

/* DirectDeclr -> DirectDeclr LP ParaTypeList RP
 *              | DirectDeclr LP IdList RP
 * */
void analyse_directdeclr_is_self_func_argslist(node_t *root) {
	/* int (*p)(int a, int b)
	 * int a(int a, int b)
	 * int (*a[])(int a, int b)
	 * FIXME: int ((*a)[2])(int, int)
	 *       error: declaration of 'a' as array of functions
	 */
	// left type node
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	// function type node
	node_t *argslist = NULL;
	if(get_child_node(root, ParaTypeList)) {
		argslist = get_child_node_w(root, ParaTypeList);
	} else {
		argslist = get_child_node_w(root, IdList);
	}

	backward_analysis(argslist);

	*(directdeclr->eni.bkt) = argslist->dt;
	root->id = directdeclr->id; // transmit id
	root->dt = directdeclr->dt;

	root->eni.bkt = &(argslist->dt->ret);
}

void analyse_directdeclr_is_self_func_lp_rp(node_t *root) {
	/* int func() */
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	root->id = directdeclr->id;// transmit id

	type_t *funcdt = NEW_TYPE(.bt = BT_FUNCTION, .fa = NULL);

	*(directdeclr->eni.bkt) = funcdt->dt;
	root->dt = funcdt;

	root->eni.bkt = &(funcdt->ret);
}


/***************
 *  AbstDeclr  *
 ***************/
void analyse_abstdeclr_is_starlist(node_t *root) {
	node_t *starlist = get_child_node_w(root, StarList);

	QNC_OF(root) = QNC_OF(starlist); // qualifier
	// transmit bkt
	root->eni.bkt = starlist->eni.bkt;

	root->dt = starlist->dt;
}

/* AbstDeclr -> DirectAbstDeclr */
void analyse_abstdeclr_is_directabstdeclr(node_t *root) {
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);

	QNC_OF(root) = QNC_OF(directabstdeclr);

	root->dt = directabstdeclr->dt;// datatype
	root->eni.bkt = directabstdeclr->eni.bkt;
}

/* AbstDeclr -> StarList DirectAbstDeclr */
void analyse_abstdeclr_is_starlist_directabstdeclr(node_t *root) {
	/* int *(int, int)
	 *   int * (int, int)
	 * int *[]
	 *   [] -> *
	 */
	node_t *starlist = get_child_node_w(root, StarList);
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);

	/* backfill value */
	*(directabstdeclr->eni.bkt) = starlist->dt;

	/* init root */
	root->dt = directabstdeclr->dt;
	root->eni.bkt = starlist->eni.bkt;
	QNC_OF(root) = combine_qualifier(QNC_OF(starlist), QNC_OF(directabstdeclr));
}

/* DirectAbstDeclr -> LP AbstDeclr RP */
void analyse_directabstdeclr_is_lp_abstdeclr_rp(node_t *root) {
	node_t *abstdeclr = get_child_node_w(root, AbstDeclr);

	QNC_OF(root) = QNC_OF(abstdeclr);

	root->eni.bkt = abstdeclr->eni.bkt;
	root->dt = abstdeclr->dt;
}

/* DirectAbstDeclr -> [ ] */
void analyse_directabstdeclr_is_lb_rb(node_t *root) {
	/* int []
	 */

	/* set dt unknown */
	type_t *bt_unknown = convert_btype_to_pointer(BT_UNKNOWN);

	/* set root */
	root->dt = NEW_TYPE(.bt = BT_ARRAY, .dim = -1, .dt = bt_unknown);
	root->eni.bkt = &(root->dt->dt);
}


/*********************
 *  DirectAbstDeclr  *
 *********************/
/* DirectAbstDeclr -> [ Exp ] */
void analyse_directabstdeclr_is_lb_exp_rb(node_t *root) {
	/* int []
	 */
	node_t *exp = get_child_node_w(root, Exp);

	/* set dt */
	int dim = check_array_subscript_is_constant(exp);
	type_t *bt_unknown = convert_btype_to_pointer(BT_UNKNOWN);

	type_t *dt = NEW_TYPE(.bt = BT_ARRAY, .dim = dim, .dt = bt_unknown);

	/* set root */
	root->dt = dt;
	root->eni.bkt = &(dt->dt);
}

/* DirectAbstDeclr -> DirectAbstDeclr [ ] */
void analyse_directabstdeclr_is_self_lb_rb(node_t *root) {
	/* int (*)[]
	 */
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);

	if(BT_OF(directabstdeclr) == BT_FUNCTION) {
		error_at(root, "function declarator cannot followed by array declarator");
	}

	/* set dt */
	type_t *dt = NEW_TYPE(.bt = BT_ARRAY, .dim = check_null_subscript(directabstdeclr));

	/* backfill value */
	*(directabstdeclr->eni.bkt) = dt;

	/* init root node */
	root->dt = directabstdeclr->dt;
	root->eni.bkt = &(dt->dt);
}

/* DirectAbstDeclr -> DirectAbstDeclr [ Exp ] */
void analyse_directabstdeclr_is_self_lb_exp_rb(node_t *root) {
	/* int []
	 */
	node_t *exp = get_child_node_w(root, Exp);
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);
	
	if(BT_OF(directabstdeclr) == BT_FUNCTION) {
		error_at(root, "function declarator cannot followed by array declarator");
	}

	/* set dt */
	type_t *dt = NEW_TYPE(.bt = BT_ARRAY, .dim = check_array_subscript_is_constant(exp));

	/* backfill value */
	*(directabstdeclr->eni.bkt) = dt;

	/* init root node */
	root->dt = directabstdeclr->dt;
	root->eni.bkt = &(dt->dt);
}

/* DirectAbstDeclr -> ( ) */
void analyse_directabstdeclr_is_lp_rp(node_t *root) {
	/* set dt */
	type_t *funcdt = NEW_TYPE(.bt = BT_FUNCTION, .fa = NULL);

	/* set root */
	root->dt = funcdt;
	root->eni.bkt = &(funcdt->ret);
}

/* DirectAbstDeclr -> ( ParaTypeList ) */
void analyse_directabstdeclr_is_argslist(node_t *root) {
	node_t *argslist = get_child_node_w(root, ParaTypeList);

	/* set root */
	root->dt = argslist->dt;
	root->eni.bkt = &(argslist->dt->ret);
}

/* DirectAbstDeclr -> DirectAbstDeclr ( ) */
void analyse_directabstdeclr_is_self_lp_rp(node_t *root) {
	/* int func() */
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);

	/* set dt */
	type_t *funcdt = NEW_TYPE(.bt = BT_FUNCTION);

	/* backfill type */
	*(directabstdeclr->eni.bkt) = funcdt->dt;

	/* set root */
	root->dt = directabstdeclr->dt;
	root->eni.bkt = &(funcdt->ret);
}

/* DirectAbstDeclr -> DirectAbstDeclr ( ParaTypeList ) */
void analyse_directabstdeclr_is_self_argslist(node_t *root) {
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);
	node_t *argslist = get_child_node_w(root, ParaTypeList);

	/* backfill type */
	*(directabstdeclr->eni.bkt) = argslist->dt;

	/* set root */
	root->dt = directabstdeclr->dt;
	root->eni.bkt = &(argslist->dt->ret);
}


/**************
 *  TypeName  *
 **************/
void analyse_typename_is_declnspec(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	root->dt = declnspec->dt;
}

void analyse_typename_is_declnspec_abstdeclr(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	node_t *abstdeclr = get_child_node_w(root, AbstDeclr);

	*(abstdeclr->eni.bkt) = declnspec->dt;

	backfill_typesize(abstdeclr->dt);

	root->dt = abstdeclr->dt;
}


/************
 *  IdList  *
 ************/
/* IdList -> ID ... */
void analyse_idlist_is_id(node_t *root) {
	node_t *idnode = root->child;
	idnode->dt = convert_btype_to_pointer(BT_INT32);
}


/**************
 *  ParaList  *
 **************/
/* ParaList -> ParaDecln ... */
void backward_analyse_funcarglist(node_t *root) {
	node_t *head = HEAD_OF(root);

	type_t *dt = NEW_TYPE(.bt = BT_FUNCTION);

	/* Both declarations and definitions use an empty list for (void). */
	if (head && !head->id && !head->sibling && BT_OF(head) == BT_VOID)
		head = NULL;

	func_arg_t **pfa = &(dt->fa);

	while(head) {
		func_arg_t *fa = zalloc(sizeof(func_arg_t));
		fa->dt = head->dt;
		fa->id = head->id;
		fa->origin = head;

		*pfa = fa;
		pfa = &(fa->next);

		head = head->sibling;
	}

	root->dt = dt;
}


/******************
 *  ParaTypeList  *
 ******************/
/* ParaTypeList -> ParaList | ParaList ELLIPSIS */
void analyse_paratypelist(node_t *root) {
	node_t *paralist = get_child_node_w(root, ParaList);

	backward_analysis(paralist);

	root->dt = paralist->dt;

	if(get_child_node(root, ELLIPSIS)) {
		root->dt->ellipsis = 1;
	}
}


/***************
 *  ParaDecln  *
 ***************/
void analyse_paradecln_is_declnspec_declr(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	node_t *declr = get_child_node_w(root, Declr);

	root->id = declr->id;

	backfill_datatype(declr, declnspec->dt);

	backfill_typesize(declr->dt);

	root->dt = declr->dt;
}

void analyse_paradecln_is_declnspec_abstdeclr(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	node_t *abstdeclr = get_child_node_w(root, AbstDeclr);

	*(abstdeclr->eni.bkt) = declnspec->dt;

	backfill_typesize(abstdeclr->dt);

	root->dt = abstdeclr->dt;
}

void analyse_paradecln_is_declnspec(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	root->dt = declnspec->dt;
}




/**************
 *  CompSpec  *
 **************/

/* CompSpec -> CompType ID */
void analyse_compspec_is_comptype_id(node_t *root) {
	// TODO: transmit type by ID
	node_t *idnode = get_child_node_w(root, ID);
	char *id = idnode->id;

	node_t *comptype = get_child_node_w(root, CompType);
	int is_union = (comptype->child->token == UNION);

	/* construct uos name */
	char *uos_name = stradd(uos_space_to_string(is_union), id);
	/* find this complex type */
	ident_t *ii = find_ident(uos_name);
	if(ii) {
		root->dt = ii->dt;
	} else {
		error_at(idnode, "struct identifier '%s' has not been declared", id);
		root->dt = convert_btype_to_pointer(BT_BAD);

		push_unique_ident(uos_name, NEW_IDENT(.st_info = 0, .dt = root->dt, .origin = root));
	}

	free(uos_name);
}

/* CompSpec -> CompType { }, anonymous struct or union */
void analyse_compspec_is_comptype_lc_rc(node_t *root) {
	/* flag of union */
	node_t *comptype = get_child_node_w(root, CompType);
	bool is_union = (comptype->child->token == UNION);

	/* set bt */
	/* set root->dt */
	root->dt = NEW_TYPE(.bt = (is_union) ? BT_UNION : BT_STRUCT, .w = 0);

	/* [PSH ID]: push id into symtab */
	node_t *idnode = get_child_node(root, ID);
	if(idnode) {
		char *id = idnode->id;
		root->dt->uos_name = id;
		char *uos_rel_name = stradd(uos_space_to_string(is_union), id);
		ident_t *pii = NEW_IDENT(.st_info = 0, .dt = root->dt, .origin = idnode);
		push_unique_ident(uos_rel_name, pii);
	}
}


/* CompSpec -> CompType { CompDeclnList } */
/* CompSpec -> CompType ID { CompDeclnList }  ==>  [ENTRY] */
void analyse_compspec_is_comptype_compdeclnlist(node_t *root) {
	/* flag of union */
	node_t *comptype = get_child_node_w(root, CompType);
	bool is_union = (comptype->child->token == UNION);

	/* set bt */
	root->dt = NEW_TYPE(.bt = (is_union) ? BT_UNION : BT_STRUCT);

	/* get CompDeclnList child node */
	node_t *cdlist = get_child_node_w(root, CompDeclnList);

	/* set a new action scope */
	enter_scope();

	/* init some data, top down */
	cdlist->eni.puf = &(root->dt->uf);
	/* backward analyse cdlist */
	backward_analysis(cdlist);

	backfill_uos_offset(root->dt);
	expand_anonymous_member(root->dt);

	/* leave setted scope */
	leave_scope();

	/* [PSH ID]: push struct id into symtab */
	node_t *idnode = get_child_node(root, ID);
	if(idnode) {
		// logd("PSH_ID:%s\n", idnode->id);
		char *id = idnode->id;
		root->dt->uos_name = id;
		push_unique_ident(
				stradd(uos_space_to_string(is_union), id),
				NEW_IDENT(.st_info = 0, .dt = root->dt, .origin = idnode)
				);
	}
}


/* CompDeclnList -> CompDecln ...
 * CompDeclrList -> CompDeclr ...
 */
void backward_analyse_comp_list(node_t *root) {
	/* init puf */
	uos_field_t **puf = root->eni.puf;

	node_t *head = HEAD_OF(root);
	while(head) {
		/* top-down */
		// logd("line:%d\n", head->location.first_line);
		head->eni.puf = puf;

		/* backward analyse compdecln */
		backward_analysis(head);

		/* reset puf */
		puf = head->eni.puf;

		head = head->sibling;
	}

	/* bottom-up */
	root->eni.puf = puf;
}



/*******************
 *  CompDeclnList  *
 *******************/
/* CompDeclnList -> CompDecln ... */



/***************
 *  CompDecln  *
 ***************/

/* CompDecln -> DeclnSpec SEMI */
void analyse_compdecln_is_declnspec(node_t *root) {
}

/* backward: CompDecln -> DeclnSpec SEMI */
void backward_analyse_compdecln_is_declnspec(node_t *root) {
	/* anonymous struct/union */
	node_t *declnspec = get_child_node_w(root, DeclnSpec);

	if(BT_OF(declnspec) != BT_STRUCT
	&& BT_OF(declnspec) != BT_UNION) {
		/* report warning */
		warning_at(declnspec, "meaningless specifier in struct or union");
		return;
	}

	node_t *compspec = find_child_node_w(root, CompSpec);

	uos_field_t *uf = zalloc(sizeof(uos_field_t));

	uf->id = NULL;
	uf->dt = compspec->dt;
	uf->next = NULL;

	/* backfill */
	*(root->eni.puf) = uf;
	/* bottom up */
	root->eni.puf = &(uf->next);

	/* check duplicity*/
	check_duplicity_in_anonymous_uos(uf);
}

/* backward: CompDecln -> DeclnSpec CompDeclrList SEMI */
void backward_analyse_compdecln_is_declnspec_compdeclrlist(node_t *root) {
	/* root->eni.in_union and root->eni.off */
	node_t *compdeclrlist = get_child_node_w(root, CompDeclrList);

	/* top down */
	compdeclrlist->eni.puf = root->eni.puf;

	/* top-down analyse CompDeclrList */
	backward_analysis(compdeclrlist);

	/* bottom up */
	root->eni.puf = compdeclrlist->eni.puf;
	root->eni.bw = compdeclrlist->eni.bw;
}

/* CompDecln -> DeclnSpec CompDeclrList SEMI */
void analyse_compdecln_is_declnspec_compdeclrlist(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	node_t *cdlist = get_child_node_w(root, CompDeclrList);

	type_t *dt = declnspec->dt;

	/* backfill datatype of CompDelcr */
	node_t *head = HEAD_OF(cdlist);
	while(head) {
		// omit case: COLON Exp
		backfill_datatype(head, dt);

		backfill_typesize(head->dt);

		head = head->sibling;
	}

	root->dt = declnspec->dt;
}


/*******************
 *  CompDeclrList  *
 *******************/


/***************
 *  CompDeclr  *
 ***************/


void backward_analyse_compdeclr_is_declr(node_t *root) {
	uos_field_t *uf = zalloc(sizeof(uos_field_t));

	uf->id = root->id;
	uf->dt = root->dt;
	uf->origin = root;
	uf->next = NULL;

	/* backfill */
	*(root->eni.puf) = uf;
	/* bottom up */
	root->eni.bw = 0;
	root->eni.puf = &(uf->next);

	// logd("PSH ID:%d in %d:%s'%s'\n", root->location.first_line, scope_depth, root->id, uos_format_d(root->dt));
	push_unique_ident(uf->id, NEW_IDENT(.st_info = 0, .dt = uf->dt, .origin = root));
}


void backward_analyse_compdeclr_is_colon_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	/* bottom up */
	if(FLAG_OF(exp).cont != true) {
		error_at(exp, "with of '%s' not an integer constant", ID_OF(root));
		root->eni.bw = 0;
	} else if(VAL_OF(exp).i32 > root->dt->w * 8) {
		error_at(exp, "with of '%s' exceeds its type", ID_OF(root));
		root->eni.bw = 0;
	} else {
		root->eni.bw = VAL_OF(exp).i32;
	}
}

void backward_analyse_compdeclr_is_declr_colon_exp(node_t *root) {
	backward_analyse_compdeclr_is_declr(root);
	backward_analyse_compdeclr_is_colon_exp(root);


	if(!IS_VALUE_TYPE(BT_OF(root))) {
		node_t *colon = get_child_node_w(root, COLON);
		error_at(colon, "bit-field '%s' has invalid type", root->id);
	}

	uos_field_t uf;
	( (uos_field_t *)( ( (void *)root->eni.puf ) - ( (uintptr_t)&(uf.next) - (uintptr_t)&uf ) ) )->bw = root->eni.bw;
}

/* CompDeclr -> Declr */
void analyse_compdeclr_is_declr(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);

	root->dt = declr->dt;

	root->id = declr->id;

	root->eni.bkt = declr->eni.bkt;
}

/* CompDeclr -> Declr = Exp */
void analyse_compdeclr_is_declr_assignop_exp(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);
	node_t *exp = get_child_node_w(root, Exp);

	root->dt = declr->dt;

	root->id = declr->id;

	root->eni.bkt = declr->eni.bkt;

	error_at(exp, "illegal initialization of struct field");
}

/* CompDeclr -> : Exp */
void analyse_compdeclr_is_colon_exp(node_t *root) {
	root->eni.bkt = NULL;
}

/* CompDeclr -> Declr : Exp */
void analyse_compdeclr_is_declr_colon_exp(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);

	root->dt = declr->dt;

	root->id = declr->id;

	root->eni.bkt = declr->eni.bkt;
}

/**********
 *  Stmt  *
 **********/
void analyse_asmoutput_is_string_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	if(FLAG_OF(root).lrv == EF_RIGHT_VALUE) {
		error_at(exp, "expected lvalue here\n");
	}
}

void asmstmt_push_operands(node_t *root, int operand, int list) {
	node_t *operand_node = get_child_node_w(root, operand);
	node_t *list_node = get_child_node(operand_node, list);

	if(list_node == NULL) return;

	node_t *head = HEAD_OF(list_node);
	while(head) {
		array_push(root->eni.operands, head);
		head = head->sibling;
	}
}

void analyse_asmstmt_is_string(node_t *root) {
	array_init(root->eni.operands);
}

void analyse_asmstmt_is_output(node_t *root) {
	array_init(root->eni.operands);
	asmstmt_push_operands(root, AsmOutputOperands, AsmOutputList);
}

void analyse_asmstmt_is_output_input(node_t *root) {
	array_init(root->eni.operands);
	asmstmt_push_operands(root, AsmOutputOperands, AsmOutputList);
	asmstmt_push_operands(root, AsmInputOperands, AsmInputList);
}

void analyse_asmstmt_is_output_input_clobber(node_t *root) {
	array_init(root->eni.operands);
	asmstmt_push_operands(root, AsmOutputOperands, AsmOutputList);
	asmstmt_push_operands(root, AsmInputOperands, AsmInputList);
	asmstmt_push_operands(root, AsmClobberOperands, AsmClobberList);
}

/**********
 *  Stmt  *
 **********/
void analyse_stmt_is_semi(node_t *root) {
	/* do nothing */
}

void analyse_stmt_is_decln(node_t *root) {
}

void analyse_stmt_is_exp_semi(node_t *root) {
}

void analyse_stmt_is_compst(node_t *root) {
}

void analyse_stmt_is_goto(node_t *root) {
}

void analyse_stmt_is_label(node_t *root) {
}

void analyse_stmt_is_continue(node_t *root) {
}

void analyse_stmt_is_break(node_t *root) {
}

void analyse_stmt_is_return(node_t *root) {
	// TODO: check the return type
	type_t *dt = active_function.ret_node->dt;

	if(dt->bt != BT_VOID) {
		error_at(root, "non-void function '%s' should return a value", active_function.declr_node->id);
	}
}


void analyse_stmt_is_return_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	type_t *dt = active_function.ret_node->dt;

	if(dt->bt == BT_VOID) {
		error_at(exp, "void function '%s' should not return a value", active_function.declr_node->id);
		return;
	}

	if(BT_OF(exp) == BT_BAD
	|| dt->bt == BT_BAD) {
		return;
	}
	
	check_type_if_assignable(active_function.ret_node->dt, exp->dt, exp);
}


/* TODO: node1 op node2, remove it if necessary */
void check_type_compatility_between(node_t *node1, node_t *node2) {
	int rel = get_type_relation(BT_OF(node1), BT_OF(node2));

	if((rel & TR_EQUAL_ACCURATE) == TR_EQUAL_ACCURATE) {
		// do nothing
	} else if(rel & TR_MORE_ACCURATE) {
		warning_at(node2, "implicit type conversion from '%s' to '%s'", type_format_d(node2->dt), type_format_d(node1->dt));
	} else if(rel & TR_LESS_ACCURATE) {
		warning_at(node1, "implicit type conversion from '%s' to '%s'", type_format_d(node1->dt), type_format_d(node2->dt));
	} else if(rel & TR_ASSIGN) {
		logC(VT_COLOR_WHITE, "%s:%d: check it, may be a bug\n", __func__, __LINE__);
	} else {
		error_at(node2, "type mismatched: no known conversion from '%s' to '%s'", type_format_d(node1->dt), type_format_d(node2->dt));
	}
}

/*
int __attribute__((always_inline)) getbits_32 (void *p, ncc_offset_t off, size_t size) {
	if(off & (~7) == 0) {
		uint32_t val = *(uint32_t *)(p + (off >> 3));
		return val & ( (1 << size) - 1 );
	} else {
		assert(0);
		return 0;
	}
}
*/


/*********
 *  Exp  *
 *********/
void set_exp_to_error_node(node_t *exp) {
	free_all_child_nodes(exp);
	exp->production = AST_Exp_is_BAD_NODE;
	exp->dt = convert_btype_to_pointer(BT_BAD);
}

void analyse_exp_is_id(node_t *root) {
	node_t *idnode = get_child_node_w(root, ID);
	char *id = idnode->id;
	ident_t *pii = find_ident(id);
	if(!pii) {
		error_at(idnode, "undeclared identifier '%s'", id);
		// Recovery discards the ID leaf. Save its spelling in the scope first.
		push_unique_ident(id, NEW_IDENT(.dt = convert_btype_to_pointer(BT_BAD)));
		set_exp_to_error_node(root);
		return;
	}

	root->dt = pii->dt;

	root->pii = pii;
	FLAG_OF(root) = pii->e_flags;
	VAL_OF(root) = pii->e_val;
}

void analyse_exp_is_num(node_t *root) {
	node_t *numnode = get_child_node_w(root, NUM);

	root->dt = numnode->dt;

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
	FLAG_OF(root).cont = true;

	VAL_OF(root) = VAL_OF(numnode);
}

void analyse_exp_is_string_list(node_t *root) {
	// FIXME:
	node_t *strnode = get_child_node_w(root, STRING_LIST);

	root->dt = strnode->dt;
	assert(root->dt);

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
	FLAG_OF(root).rel_addr = true;

	VAL_OF(root).string = VAL_OF(strnode).string;
}

void analyse_exp_is_literal(node_t *root) {
	node_t *charnode = get_child_node_w(root, LITERAL);

	root->dt = convert_btype_to_pointer(BT_INT32);

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
	FLAG_OF(root).cont = true;

	VAL_OF(root).i32 = VAL_OF(charnode).i32;
}

void analyse_exp_is_lp_exp_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	replace_node_by(root, exp);
}

/*  Exp [ Exp ] */
void analyse_exp_is_exp_lb_exp_rb(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	node_t *index = get_child_node_with_skip_w(root, Exp, 1);

	if(BT_OF(exp) != BT_ARRAY && BT_OF(exp) != BT_POINTER) {
		error_at(exp, "expression subscripted is not an array or a pointer");
		set_exp_to_error_node(root);
		return;
	}

	int rel = get_type_relation(BT_OF(index), BT_OF(index));
	if(!(rel & TR_BITOP)) {
		error_at(index, "array subscript is not an integer");
		root->dt = exp->dt->dt;
		return;
	}

	root->dt = exp->dt->dt;
}

/*  function pointer or function */
/*  return function type or NULL */
type_t *get_callable_object(type_t *dt) {
	if(dt->bt == BT_FUNCTION) {
		return dt;
	} else if(dt->bt == BT_POINTER) {
		if(dt->dt->bt == BT_FUNCTION) {
			return dt->dt;
		} else {
			return NULL;
		}
	} else {
		return NULL;
	}
}

void analyse_exp_is_exp_lp_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	type_t *dt = get_callable_object(exp->dt);

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	} else if(dt == NULL) {
		error_at(exp, "called object is not a function or function pointer");
		set_exp_to_error_node(root);
		return;
	}

	if(dt->fa) {
		error_at(exp, "candidate function not viable, require arguments, but no arguments is given");
	}

	root->dt = dt->ret;
}

void analyse_exp_is_exp_lp_explist_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	type_t *dt = get_callable_object(exp->dt);

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	}

	if(BT_OF(exp) == BT_BAD) {
		set_exp_to_error_node(root);
		return;
	} else if(dt == NULL) {
		error_at(exp, "called object is not a function or function pointer");
		set_exp_to_error_node(root);
		return;
	}

	func_arg_t *fa = dt->fa;
	node_t *elp = HEAD_OF( get_child_node_w(root, ExpList) );
	while(fa && elp) {
		// FIXME:
		check_type_if_assignable(fa->dt, elp->dt, elp);

		fa = fa->next;
		elp = elp->sibling;
	}

	if(!fa && elp && !dt->ellipsis) {
		error_at(root, "too much arguments for this function call");
	} else if(fa && !elp) {
		error_at(root, "too few arguments for this function call");
	}

	root->dt = dt->ret;
}

void analyse_exp_is_dot_member(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	node_t *idnode = get_child_node_w(root, ID);

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	}

	if(BT_OF(exp) != BT_STRUCT
	&& BT_OF(exp) != BT_UNION) {
		error_at(exp, "request for member '%s' in something not a structure or union", idnode->id);
		set_exp_to_error_node(root);
		return;
	}

	uos_field_t *uf = find_member(exp->dt, idnode->id);

	if(!uf) {
		error_at(idnode, "no member named '%s' in target expression", idnode->id);
		set_exp_to_error_node(root);
	} else {
		root->dt = uf->dt;
	}
}

void analyse_exp_is_ptr_member(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	}

	if(BT_OF(exp) != BT_POINTER) {
		error_at(exp, "member reference target type is not a pointer");
		set_exp_to_error_node(root);
		return;
	}

	type_t *dt = exp->dt->dt;

	if(dt->bt != BT_STRUCT
	&& dt->bt != BT_UNION) {
		error_at(exp, "member reference to pointer which doesn't point to union or struct");
		set_exp_to_error_node(root);
		return;
	}

	node_t *idnode = get_child_node_w(root, ID);

	uos_field_t *uf = find_member(dt, idnode->id);

	if(!uf) {
		error_at(idnode, "no member named '%s' in target expression", idnode->id);
		set_exp_to_error_node(root);
	} else {
		root->dt = uf->dt;
	}
}

/*  &a */
void analyse_exp_is_take_addr(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	}

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;

	if(FLAG_OF(exp).lrv == EF_RIGHT_VALUE) {
		error_at(exp, "cannot take the address of an rvalue of target type");
		set_exp_to_error_node(root);
		return;
	}

	FLAG_OF(root).rel_addr = true;

	root->dt = NEW_TYPE(.bt = BT_POINTER, .dt = exp->dt);

	if(exp->production == AST_Exp_is_MULT_Exp) {
		node_t *sub_exp = get_child_node_w(exp, Exp);
		replace_node_by(root, sub_exp);
	}
}

/*  *a */
void analyse_exp_is_indirection(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	}

	FLAG_OF(root).lrv = EF_LEFT_VALUE;

	if(BT_OF(exp) != BT_POINTER) {
		error_at(exp, "indirection requires pointer operand");
		set_exp_to_error_node(root);
		return;
	}

	root->dt = exp->dt->dt;

	if(exp->production == AST_Exp_is_AND_Exp) {
		node_t *sub_exp = get_child_node_w(exp, Exp);
		replace_node_by(root, sub_exp);
	}
}


/*  inc or dec */
void analyse_inc_or_dec(node_t *root, int lrv) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return;
	}

	int rel = get_type_relation(BT_OF(exp), BT_INT32);

	FLAG_OF(root).lrv = lrv;

	if(FLAG_OF(exp).lrv == EF_RIGHT_VALUE) {
		error_at(exp, "rvalue can't be assignable");
		set_exp_to_error_node(root);
		return;
	}

	if(rel & TR_ADD_SUB) {
		root->dt = exp->dt;
	} else {
		error_at(root, "illegal operand to increment or decrement");
		set_exp_to_error_node(root);
	}
}

/*  a++ is right value */
void analyse_exp_is_exp_inc_or_dec(node_t *root) {
	analyse_inc_or_dec(root, EF_RIGHT_VALUE);
}

/*  ++a is left value */
void analyse_exp_is_inc_or_dec_exp(node_t *root) {
	analyse_inc_or_dec(root, EF_LEFT_VALUE);
}


/*  unary operator */
int analyse_unary_operator(node_t *root, int vrel) {
	node_t *exp = get_child_node_w(root, Exp);

	int rel = get_type_relation(BT_OF(exp), BT_OF(exp));

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;

	if(BT_OF(exp) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return -1;
	}

	if(rel & vrel) {
		root->dt = exp->dt;
		return 0;
	} else {
		error_at(root, "wrong value type to unary operator");
		set_exp_to_error_node(root);
		return -1;
	}

}

/*  +a */
void analyse_exp_is_plus_exp(node_t *root) {
	analyse_unary_operator(root, TR_ADD_SUB);

}

/*  -a */
void analyse_exp_is_minus_exp(node_t *root) {
	analyse_unary_operator(root, TR_ADD_SUB);
}

/*  ~a */
void analyse_exp_is_arithmetic_not(node_t *root) {
	analyse_unary_operator(root, TR_BITOP);
}

/*  !a */
void analyse_exp_is_logic_not(node_t *root) {
	if (!analyse_unary_operator(root, TR_LOGIC))
		root->dt = convert_btype_to_pointer(BT_INT32);
}

/*  sizeof(a) */
void analyse_exp_is_sizeof_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	root->dt = convert_btype_to_pointer(BT_INT32);
	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
	FLAG_OF(root).cont = true;
	VAL_OF(root).i32 = exp->dt->w;
}


/*  sizeof(struct A) */
void analyse_exp_is_sizeof_typename(node_t *root) {
	node_t *type_name = get_child_node_w(root, TypeName);

	root->dt = convert_btype_to_pointer(BT_INT32);
	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
	FLAG_OF(root).cont = true;
	VAL_OF(root).i32 = type_name->dt->w;
}

/*  (int)a */
void analyse_exp_is_cast_exp(node_t *root) {
	node_t *type_name = get_child_node_w(root, TypeName);
	node_t *exp = get_child_node_w(root, Exp);
	node_t *listorlist = get_child_node(exp, ListorList);

	if(BT_OF(exp) == BT_UNKNOWN) {
		exp->dt = type_name->dt;

		/* cast Listor: (struct A) {.a = 0} */
		if(listorlist) {
			listorlist->eni.is_top_level = true;
			/* copy the exp_is_listorlist node to root */
			/* root: {..., ...} */
			replace_node_by(root, exp);

			/* backward analysis */
			listorlist->dt = type_name->dt;
			backward_analysis(listorlist);
		}
		return;
	} else if(BT_OF(type_name) == BT_STRUCT
			|| BT_OF(type_name) == BT_UNION
			|| BT_OF(exp) == BT_STRUCT
			|| BT_OF(exp) == BT_UNION) {
		/* incompatible struct conversion */
		if(exp->dt != type_name->dt) {
			error_at(type_name, "conversion to non-scalar type requested");
			set_exp_to_error_node(root);
			return;
		} else if(listorlist) {
			/* copy the exp_is_listorlist node to root */
			replace_node_by(root, exp);
			return;
		}
	}

	/* if hasn't return to caller */

	/* (int) CAST */
	root->production = AST_Exp_is_TYPE_CAST;
	root->dt = type_name->dt;

	free_all_reachable_nodes_except(root->child, exp);

	/* Intermediate casts can narrow a value before it is widened again. */
	root->child = exp;
}


type_t *implicit_type_conversion(node_t *exp1, node_t *exp2) {
	type_t *dt1 = exp1->dt;
	type_t *dt2 = exp2->dt;
	/* Integer literals have int rank. The constant evaluator reads both
	 * operands through the same union field, so convert both explicitly. */
	if (IS_INT_TYPE(dt1->bt) && IS_INT_TYPE(dt2->bt)) {
		int rank = dt1->bt > dt2->bt ? dt1->bt : dt2->bt;
		type_t *common = convert_btype_to_pointer(rank < BT_INT32 ? BT_INT32 : rank);
		build_cast_node(exp1, common);
		build_cast_node(exp2, common);
		return common;
	}
	int rel = get_type_relation(dt1->bt, dt2->bt);

	if((rel & TR_MORE_ACCURATE) && (rel & TR_LESS_ACCURATE)) {
		if(dt1->bt == BT_INT || dt1->bt == BT_FLOAT) {
			/* convert from lvalue(constant type) to rvalue */
			return dt2;
		} else {
			return dt1;
		}
	} else if(rel & TR_MORE_ACCURATE) {
		type_t *int32_type = convert_btype_to_pointer(BT_INT32);
		rel = get_type_relation(dt1->bt, BT_INT32);
		if(rel & TR_LESS_ACCURATE) {
			/* explicit type conversion node */
			build_cast_node(exp1, int32_type);
			build_cast_node(exp2, int32_type);
			return convert_btype_to_pointer(BT_INT32);
		} else {
			build_cast_node(exp2, dt1);
			return dt1;
		}
	} else if(rel & TR_LESS_ACCURATE) {
		type_t *int32_type = convert_btype_to_pointer(BT_INT32);
		rel = get_type_relation(dt2->bt, BT_INT32);
		if(rel & TR_LESS_ACCURATE) {
			/* explicit type conversion node */
			build_cast_node(exp1, int32_type);
			build_cast_node(exp2, int32_type);
			return convert_btype_to_pointer(BT_INT32);
		} else {
			build_cast_node(exp1, dt2);
			return dt2;
		}
	} else {
		if(dt1->bt == BT_POINTER) {
			/* pointer */
			return dt1;
		} else if(dt2->bt == BT_POINTER) {
			/* pointer */
			return dt2;
		} else {
			return NULL;
		}
	}
}


/* binary_operator
 * except for + - * / %
 **/
int analyse_binary_operator(node_t *root, int vrel, type_t *dt) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	if(BT_OF(exp1) == BT_BAD || BT_OF(exp2) == BT_BAD) {
		root->dt = convert_btype_to_pointer(BT_BAD);
		return -1;
	}

	int rel = get_type_relation(BT_OF(exp1), BT_OF(exp2));

	FLAG_OF(root).lrv = EF_RIGHT_VALUE;

	if (rel & vrel) {
		if ((vrel == TR_RELOP || vrel == TR_LOGIC) &&
		    IS_INT_TYPE(BT_OF(exp1)) && IS_INT_TYPE(BT_OF(exp2)))
			implicit_type_conversion(exp1, exp2);
		root->dt = dt ? dt : implicit_type_conversion(exp1, exp2);
		if (root->dt) return 0;
	}
	error_at(root, "invalid operands to binary expression");
	set_exp_to_error_node(root);
	return -1;
}

void analyse_exp_is_exp_mod_exp(node_t *root) {
	//a % b
	analyse_binary_operator(root, TR_BITOP, NULL);
}

void analyse_exp_is_exp_mult_or_div_exp(node_t *root) {
	// a * b, a / b
	analyse_binary_operator(root, TR_MUL_DIV, NULL);
}

void analyse_exp_is_exp_add_or_sub_exp(node_t *root) {
	// a + b, a - b
	if (analyse_binary_operator(root, TR_ADD_SUB, NULL) < 0) return;

	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	FLAG_OF(root).rel_addr = FLAG_OF(exp1).rel_addr || FLAG_OF(exp2).rel_addr;
}

/*  a << b, a >> b */
void analyse_exp_is_shift(node_t *root) {
	node_t *lhs = get_child_node_w(root, Exp);
	type_t *result = BT_OF(lhs) < BT_INT32 ? convert_btype_to_pointer(BT_INT32) : lhs->dt;
	if (analyse_binary_operator(root, TR_BITOP, result) == 0) {
		build_cast_node(lhs, result);
		/* Every defined shift count fits in the promoted left operand. */
		build_cast_node(get_child_node_with_skip_w(root, Exp, 1), result);
	}
}

/*  a > b, a < b, a >= b, a <= b */
void analyse_exp_is_relop(node_t *root) {
	type_t *dt = convert_btype_to_pointer(BT_INT);
	analyse_binary_operator(root, TR_RELOP, dt);
}

/*  a == b, a != b */
void analyse_exp_is_eq_or_ne(node_t *root) {
	type_t *dt = convert_btype_to_pointer(BT_INT);
	analyse_binary_operator(root, TR_RELOP, dt);
}

/*  a & b, a | b, a ^ b */
void analyse_exp_is_and_or_xor(node_t *root) {
	analyse_binary_operator(root, TR_BITOP, NULL);
}

/*  a && b, a || b */
void analyse_exp_is_logic_and_or(node_t *root) {
	analyse_binary_operator(root, TR_LOGIC, convert_btype_to_pointer(BT_INT32));
}


/*  a = b */
/*  struct = struct */
void analyse_exp_is_assignop(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	root->dt = exp1->dt;
	FLAG_OF(root).lrv = FLAG_OF(exp1).lrv;

	if(FLAG_OF(exp1).lrv == EF_RIGHT_VALUE)
		error_at(exp1, "expression is not assignable");

	check_type_if_assignable(exp1->dt, exp2->dt, exp2);
}

void analyse_exp_is_equop(node_t *root) {
	// a += b, a -= b
	// a *= b, a /= b
	// a &= b, a |= b, a ^= b
	/* Preserve the destination lvalue. The operation may be wider than the store. */
	type_t *target = get_child_node_w(root, Exp)->dt;
	node_t *equop = get_child_node_w(root, EQUOP);
	if(equop->production == ADDE
	|| equop->production == SUBE) {
		analyse_binary_operator(root, TR_ADD_SUB, target);
	} else if(equop->production == MULTE
		   || equop->production == DIVE
		   || equop->production == MODE) {
		analyse_binary_operator(root, TR_MUL_DIV, target);
	} else {
		analyse_binary_operator(root, TR_BITOP, target);
	}
}

void analyse_exp_is_comma(node_t *root) {
	analyse_binary_operator(root, 0xFFFF, get_child_node_with_skip_w(root, Exp, 1)->dt);
}

void analyse_exp_is_qop(node_t *root) {
	node_t *test = get_child_node_w(root, Exp);
	node_t *yes = get_child_node_with_skip_w(root, Exp, 1);
	node_t *no = get_child_node_with_skip_w(root, Exp, 2);
	if (!IS_VALUE_TYPE(BT_OF(test)) && BT_OF(test) != BT_POINTER) {
		error_at(test, "expected scalar condition");
		set_exp_to_error_node(root);
		return;
	}
	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
	if (IS_VALUE_TYPE(BT_OF(yes)) && IS_VALUE_TYPE(BT_OF(no)))
		root->dt = implicit_type_conversion(yes, no);
	else if (yes->dt == no->dt)
		root->dt = yes->dt;
	else {
		error_at(root, "incompatible conditional operands");
		set_exp_to_error_node(root);
	}
}

void analyse_exp_is_listorlist(node_t *root) {
	root->dt = convert_btype_to_pointer(BT_UNKNOWN);
}


// A GNU statement expression takes the type of its final expression statement.
static void analyse_statement_expression(node_t *root) {
	node_t *last = get_child_node_w(root, StmtList)->child;
	while (last->sibling) last = last->sibling;
	root->dt = last->production == AST_Stmt_is_Exp_SEMI
	            ? get_child_node_w(last, Exp)->dt : convert_btype_to_pointer(BT_VOID);
	FLAG_OF(root).lrv = EF_RIGHT_VALUE;
}

void analyse_exp_is_badnode(node_t *root) {
	root->dt = convert_btype_to_pointer(BT_BAD);
}


static node_handler_t analyse_function[] = {
	[AST_FuncDef_is_DeclnSpec_Declr_CompSt] = analyse_funcdef_is_declnspec_declr,

	/* Declaration */
	[AST_Decln_is_DeclnSpec_SEMI] = analyse_decln_is_declnspec,
	[AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI] = analyse_decln_is_declnspec_initordeclrlist,


	/* Initor */
	[AST_InitorDeclr_is_Declr] = analyse_initordeclr_is_declr,
	[AST_InitorDeclr_is_Declr_ASSIGNOP_Exp] = analyse_initordeclr_is_declr_assign_exp,

	/* Type Specifier */
	[AST_TypeSpec_is_TYPE] = analyse_typespec,
	[AST_TypeSpec_is_CompSpec] = analyse_typespec,
	[AST_TypeSpec_is_EnumSpec] = analyse_typespec,
	[AST_TypeSpec_is_TYPE_NAME] = analyse_typespec,

	/* Enumerator Specifier */
	[AST_EnumSpec_is_ENUM_ID] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_LC_EnumorList_RC] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC] = analyse_enumspec,
	[AST_Enumor_is_ID] = analyse_enumor_is_id,
	[AST_Enumor_is_ID_ASSIGNOP_Exp] = analyse_enumor_is_id_assign_exp,
	[AST_EnumorList_is_Enumor] = analyse_enumorlist_is_enumor,

	/* Declaration Specifier */
	[AST_DeclnSpec_is_TypeSpec] = analyse_declnspec_is_typespec,
	[AST_DeclnSpec_is_TypeSpec_DeclnSpec] = analyse_declnspec_is_typespec_declnspec,
	[AST_DeclnSpec_is_QulfrClass] = analyse_declnspec_is_qulfrclass,
	[AST_DeclnSpec_is_QulfrClass_DeclnSpec] = analyse_declnspec_is_qulfrclass_declnspec,

	/* StarList */
	[AST_StarList_is_MULT] = analyse_starlist_is_mult,
	[AST_StarList_is_MULT_QulfrClassList] = analyse_starlist_is_mult_qulfrclasslist,
	[AST_StarList_is_MULT_StarList] = analyse_starlist_is_mult_starlist,
	[AST_StarList_is_MULT_QulfrClassList_StarList] = analyse_starlist_is_mult_qulfrclasslist_starlist,

	/* QulfrClass */
	[AST_QulfrClassList_is_QulfrClass] = analyse_qulfrclasslist_is_qulfrclass,
	[AST_QulfrClassList_is_QulfrClassList_QulfrClass] = analyse_qulfrclasslist_is_qulfrclasslist_qulfrclass,

	/* Declarator */
	[AST_Declr_is_StarList_DirectDeclr] = analyse_declr_is_starlist_directdeclr,
	[AST_Declr_is_DirectDeclr] = analyse_declr_is_directdeclr,
	[AST_DirectDeclr_is_ID] = analyse_directdeclr_is_id,
	[AST_DirectDeclr_is_LP_Declr_RP] = analyse_directdeclr_is_lp_declr_rp,
	[AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB] = analyse_directdeclr_is_self_lb_exp_rb,
	[AST_DirectDeclr_is_DirectDeclr_LB_RB] = analyse_directdeclr_is_self_lb_rb,
	[AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP] = analyse_directdeclr_is_self_func_argslist,
	[AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP] = analyse_directdeclr_is_self_func_argslist,
	[AST_DirectDeclr_is_DirectDeclr_LP_RP] = analyse_directdeclr_is_self_func_lp_rp,

	/* Abstract Declarator */
	[AST_AbstDeclr_is_StarList] = analyse_abstdeclr_is_starlist,
	[AST_AbstDeclr_is_DirectAbstDeclr] = analyse_abstdeclr_is_directabstdeclr,
	[AST_AbstDeclr_is_StarList_DirectAbstDeclr] = analyse_abstdeclr_is_starlist_directabstdeclr,
	[AST_DirectAbstDeclr_is_LP_AbstDeclr_RP] = analyse_directabstdeclr_is_lp_abstdeclr_rp,
	[AST_DirectAbstDeclr_is_LB_RB] = analyse_directabstdeclr_is_lb_rb,
	[AST_DirectAbstDeclr_is_LB_Exp_RB] = analyse_directabstdeclr_is_lb_exp_rb,
	[AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB] = analyse_directabstdeclr_is_self_lb_rb,
	[AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB] = analyse_directabstdeclr_is_self_lb_exp_rb,
	[AST_DirectAbstDeclr_is_LP_RP] = analyse_directabstdeclr_is_lp_rp,
	[AST_DirectAbstDeclr_is_LP_ParaTypeList_RP] = analyse_directabstdeclr_is_argslist,
	[AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP] = analyse_directabstdeclr_is_self_lp_rp,
	[AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP] = analyse_directabstdeclr_is_self_argslist,

	[AST_TypeName_is_DeclnSpec] = analyse_typename_is_declnspec,
	[AST_TypeName_is_DeclnSpec_AbstDeclr] = analyse_typename_is_declnspec_abstdeclr,

	/* IdList */
	[AST_IdList_is_ID] = analyse_idlist_is_id,

	/* paralist */
	[AST_ParaTypeList_is_ParaList] = analyse_paratypelist,
	[AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS] = analyse_paratypelist,
	[AST_ParaDecln_is_DeclnSpec_Declr] = analyse_paradecln_is_declnspec_declr,
	[AST_ParaDecln_is_DeclnSpec_AbstDeclr] = analyse_paradecln_is_declnspec_abstdeclr,
	[AST_ParaDecln_is_DeclnSpec] = analyse_paradecln_is_declnspec,

	/* CompSpec */
	[AST_CompSpec_is_CompType_LC_CompDeclnList_RC] = analyse_compspec_is_comptype_compdeclnlist,
	[AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC] = analyse_compspec_is_comptype_compdeclnlist,

	[AST_CompSpec_is_CompType_ID_LC_RC] = analyse_compspec_is_comptype_lc_rc,
	[AST_CompSpec_is_CompType_LC_RC] = analyse_compspec_is_comptype_lc_rc,
	[AST_CompSpec_is_CompType_ID] = analyse_compspec_is_comptype_id,
	/* CompDecln */
	[AST_CompDecln_is_DeclnSpec_SEMI] = analyse_compdecln_is_declnspec,
	[AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI] = analyse_compdecln_is_declnspec_compdeclrlist,
	/* CompDeclr */
	[AST_CompDeclr_is_Declr] = analyse_compdeclr_is_declr,
	[AST_CompDeclr_is_Declr_ASSIGNOP_Exp] = analyse_compdeclr_is_declr_assignop_exp,
	[AST_CompDeclr_is_COLON_Exp] = analyse_compdeclr_is_colon_exp,
	[AST_CompDeclr_is_Declr_COLON_Exp] = analyse_compdeclr_is_declr_colon_exp,

	/* asm statement */
	[AST_AsmStmt_is_ASM_LP_STRING_LIST_RP_SEMI] = analyse_asmstmt_is_string,
	[AST_AsmOutput_is_STRING_LIST_LP_Exp_RP] = analyse_asmoutput_is_string_exp,
	[AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_RP_SEMI] = analyse_asmstmt_is_output,
	[AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_RP_SEMI] = analyse_asmstmt_is_output_input,
	[AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_AsmClobberOperands_RP_SEMI] = analyse_asmstmt_is_output_input_clobber,

	/* Stmt */
	[AST_Stmt_is_RETURN_SEMI] = analyse_stmt_is_return,
	[AST_Stmt_is_RETURN_Exp_SEMI] = analyse_stmt_is_return_exp,

	/* Exp */
	[AST_Exp_is_ID] = analyse_exp_is_id,
	[AST_Exp_is_NUM] = analyse_exp_is_num,
	[AST_Exp_is_STRING_LIST] = analyse_exp_is_string_list,
	[AST_Exp_is_LITERAL] = analyse_exp_is_literal,
	[AST_Exp_is_LP_Exp_RP] = analyse_exp_is_lp_exp_rp,
	[AST_Exp_is_Exp_LB_Exp_RB] = analyse_exp_is_exp_lb_exp_rb,
	[AST_Exp_is_Exp_LP_RP] = analyse_exp_is_exp_lp_rp,
	[AST_Exp_is_Exp_LP_ExpList_RP] = analyse_exp_is_exp_lp_explist_rp,
	[AST_Exp_is_Exp_DOT_ID] = analyse_exp_is_dot_member,
	[AST_Exp_is_Exp_PTR_ID] = analyse_exp_is_ptr_member,
	[AST_Exp_is_AND_Exp] = analyse_exp_is_take_addr,
	[AST_Exp_is_MULT_Exp] = analyse_exp_is_indirection,
	[AST_Exp_is_Exp_INC] = analyse_exp_is_exp_inc_or_dec,
	[AST_Exp_is_Exp_DEC] = analyse_exp_is_exp_inc_or_dec,
	[AST_Exp_is_INC_Exp] = analyse_exp_is_inc_or_dec_exp,
	[AST_Exp_is_DEC_Exp] = analyse_exp_is_inc_or_dec_exp,
	[AST_Exp_is_ADD_Exp] = analyse_exp_is_plus_exp,
	[AST_Exp_is_SUB_Exp] = analyse_exp_is_minus_exp,
	[AST_Exp_is_NOT_Exp] = analyse_exp_is_arithmetic_not,
	[AST_Exp_is_LNOT_Exp] = analyse_exp_is_logic_not,
	[AST_Exp_is_SIZEOF_Exp] = analyse_exp_is_sizeof_exp,
	[AST_Exp_is_SIZEOF_LP_TypeName_RP] = analyse_exp_is_sizeof_typename,
	[AST_Exp_is_LP_TypeName_RP_Exp] = analyse_exp_is_cast_exp,
	[AST_Exp_is_Exp_MULT_Exp] = analyse_exp_is_exp_mult_or_div_exp,
	[AST_Exp_is_Exp_DIV_Exp] = analyse_exp_is_exp_mult_or_div_exp,
	[AST_Exp_is_Exp_MOD_Exp] = analyse_exp_is_exp_mod_exp,
	[AST_Exp_is_Exp_ADD_Exp] = analyse_exp_is_exp_add_or_sub_exp,
	[AST_Exp_is_Exp_SUB_Exp] = analyse_exp_is_exp_add_or_sub_exp,
	[AST_Exp_is_Exp_LSHIFT_Exp] = analyse_exp_is_shift,
	[AST_Exp_is_Exp_RSHIFT_Exp] = analyse_exp_is_shift,
	[AST_Exp_is_Exp_RELOP_Exp] = analyse_exp_is_relop,
	[AST_Exp_is_Exp_NE_Exp] = analyse_exp_is_eq_or_ne,
	[AST_Exp_is_Exp_EQ_Exp] = analyse_exp_is_eq_or_ne,
	[AST_Exp_is_Exp_AND_Exp] = analyse_exp_is_and_or_xor,
	[AST_Exp_is_Exp_XOR_Exp] = analyse_exp_is_and_or_xor,
	[AST_Exp_is_Exp_OR_Exp] = analyse_exp_is_and_or_xor,
	[AST_Exp_is_Exp_LAND_Exp] = analyse_exp_is_logic_and_or,
	[AST_Exp_is_Exp_LOR_Exp] = analyse_exp_is_logic_and_or,
	[AST_Exp_is_Exp_QOP_Exp_COLON_Exp] = analyse_exp_is_qop,
	[AST_Exp_is_Exp_ASSIGNOP_Exp] = analyse_exp_is_assignop,
	[AST_Exp_is_Exp_EQUOP_Exp] = analyse_exp_is_equop,
	[AST_Exp_is_Exp_COMMA_Exp] = analyse_exp_is_comma,
	[AST_Exp_is_LC_ListorList_RC] = analyse_exp_is_listorlist,
	[AST_Exp_is_LC_ListorList_COMMA_RC] = analyse_exp_is_listorlist,
	[AST_Exp_is_LP_LC_StmtList_RC_RP] = analyse_statement_expression,
	[AST_Exp_is_BAD_NODE] = analyse_exp_is_badnode,

	/* lab requirements */
};

#define NR_ANALYSE_FUNCTION ( sizeof(analyse_function)/sizeof(analyse_function[0]) )


void basic_analysis(node_t *root, node_handler_t handler_table[], size_t table_size) {
	if(root->production != 0) {
		uint32_t production = root->production;

		assert(production < table_size);

		node_handler_t func = handler_table[production];

		if(func) func(root);
	}
}

void semantic_analysis(node_t *root) {
	basic_analysis(root, analyse_function, NR_ANALYSE_FUNCTION);
}


node_handler_t backward_analyse_function[] = {
	/* InitorDeclr */
	[AST_InitorDeclr_is_Declr] = backward_analyse_initordeclr_is_declr,
	[AST_InitorDeclr_is_Declr_ASSIGNOP_Exp] = backward_analyse_initordeclr_is_declr_assignop_exp,
	/* Listor */
	[AST_Listor_is_Exp] = backward_analyse_listor_is_exp,
	[AST_Listor_is_DOT_ID_ASSIGNOP_Exp] = backward_analyse_listor_is_dot_id_assignop_exp,
	[AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp] = backward_analyse_listor_is_lb_exp_rb_assignop_exp,
	[AST_ListorList_is_Listor] = backward_analyse_listorlist_is_listor,
	/* ParaList */
	[AST_ParaList_is_ParaDecln] = backward_analyse_funcarglist,
	/* IsList */
	[AST_IdList_is_ID] = backward_analyse_funcarglist,

	/* Comp List */
	[AST_CompDeclnList_is_CompDecln] = backward_analyse_comp_list,
	[AST_CompDeclrList_is_CompDeclr] = backward_analyse_comp_list,

	/* CompDecln */
	[AST_CompDecln_is_DeclnSpec_SEMI] = backward_analyse_compdecln_is_declnspec,
	[AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI] = backward_analyse_compdecln_is_declnspec_compdeclrlist,

	/* CompDeclr */
	[AST_CompDeclr_is_Declr] = backward_analyse_compdeclr_is_declr,
	[AST_CompDeclr_is_Declr_ASSIGNOP_Exp] = backward_analyse_compdeclr_is_declr,
	[AST_CompDeclr_is_COLON_Exp] = backward_analyse_compdeclr_is_colon_exp,
	[AST_CompDeclr_is_Declr_COLON_Exp] = backward_analyse_compdeclr_is_declr_colon_exp,

};

#define NR_BACKWARD_ANALYSE_FUNCTION ( sizeof(backward_analyse_function)/sizeof(backward_analyse_function[0]) )

void backward_analysis(node_t *root) {
	basic_analysis(root, backward_analyse_function, NR_BACKWARD_ANALYSE_FUNCTION);
}


void free_seman() {
}

void test_type_system() {
	extern node_t *astroot;

	struct {
		int token;
		const char *sample;
		const char *format_string;
		int width;
	} test_case[] = {
		{DeclnSpec, "void a;", "void"},
		{DeclnSpec, "signed long a;", "int", 4},
		{DeclnSpec, "unsigned long a;", "unsigned", 4},
		{DeclnSpec, "signed long long a;", "long long", 8},
		{DeclnSpec, "unsigned long long a;", "unsigned long long", 8},
		{DeclnSpec, "signed short a;", "short", 2},
		{DeclnSpec, "unsigned short a;", "unsigned short", 2},
		{DeclnSpec, "signed char a;", "char", 1},
		{DeclnSpec, "unsigned char a;", "unsigned char", 1},
		{DeclnSpec, "signed int a;", "int", 4},
		{DeclnSpec, "unsigned int a;", "unsigned", 4},
		{DeclnSpec, "signed long long int a;", "long long", 8},
		{DeclnSpec, "unsigned long long int a;", "unsigned long long", 8},
		{DeclnSpec, "long int a;", "int", 4},
		{DeclnSpec, "long long a;", "long long", 8},
		{DeclnSpec, "long long int a;", "long long", 8},
		{DeclnSpec, "long double a;", "double", 8},

		{InitorDeclr, "int b;", "int", 4},
		{InitorDeclr, "int short a;", "short", 2},
		{InitorDeclr, "unsigned int short a;", "unsigned short", 2},
		{InitorDeclr, "unsigned short int a;", "unsigned short", 2},
		{InitorDeclr, "unsigned b;", "unsigned", 4},
		{InitorDeclr, "long long b;", "long long", 8},
		{InitorDeclr, "signed long b;", "int", 4},

		{Exp, "int main(){(int)main;}", "int", 4},
		{Exp, "int main(){(int * )main;}", "*->int", 4},
		{Exp, "int main(){(int (* ))main;}", "*->int", 4},
		{Exp, "int main(){(int ** )main;}", "*->*->int", 4},
		{Exp, "int main(){(int *(* ))main;}", "*->*->int", 4},
		{Exp, "int main(){(int ** [])main;}", "array(-1, *->*->int)", 4},
		{Exp, "int main(){(int *(* []))main;}", "array(-1, *->*->int)", 4},
		{Exp, "int main(){(int ** [2])main;}", "array(2, *->*->int)", 8},
		{Exp, "int main(){(int *(* [2]))main;}", "array(2, *->*->int)", 8},
		{Exp, "int main(){(int ** [][2])main;}", "array(-1, array(2, *->*->int))", 4},
		{Exp, "int main(){(int ** [1][2])main;}", "array(1, array(2, *->*->int))", 8},
		{Exp, "int main(){(int ** [][2][3])main;}", "array(-1, array(2, array(3, *->*->int)))", 4},
		{Exp, "int main(){(int [])main;}", "array(-1, int)", 4},
		{Exp, "int main(){(int *[])main;}", "array(-1, *->int)", 4},
		{Exp, "int main(){(int *[][2])main;}", "array(-1, array(2, *->int))", 4},
		{Exp, "int main(){(int [2])main;}", "array(2, int)", 8},

		{Exp, "int main(){(int (*)[2])main;}", "*->array(2, int)", 4},
		{Exp, "int main(){(int (**)[2])main;}", "*->*->array(2, int)", 4},
		{Exp, "int main(){(int (*)[2][3])main;}", "*->array(2, array(3, int))", 4},

		{Exp, "int main(){(int * extern *const *)main;}", "*->*->*->int", 4},
		{Exp, "int main(){(int (int, int))main;}", "int (int, int)"},
		{Exp, "int main(){(int (*)(int, float))main;}", "*->@ int (int, float)", 4},
		{Exp, "int main(){(int (*)(int(*p)(float,short), char))main;}", "*->@ int (*->@ int (float, short), char)", 4},
		{Exp, "int main(){(int (**[2])(int, float))main;}", "array(2, *->*->@ int (int, float))", 8},

		{Exp, "int * b;int main(){b;}", "*->int", 4},
		{Declr, "int * b;", "*->int", 4},
		{Declr, "int (* b);", "*->int", 4},
		{Declr, "int ** b;", "*->*->int", 4},
		{Declr, "int *(* b);", "*->*->int", 4},
		{Declr, "int ** b[];", "array(-1, *->*->int)", 4},
		{Declr, "int *(* b[]);", "array(-1, *->*->int)", 4},
		{Declr, "int ** b[2];", "array(2, *->*->int)", 8},
		{Declr, "int *(* b[2]);", "array(2, *->*->int)", 8},
		{Declr, "int ** b[][2];", "array(-1, array(2, *->*->int))", 4},
		{Declr, "int ** b[1][2];", "array(1, array(2, *->*->int))", 8},
		{Declr, "int ** b[][2][3];", "array(-1, array(2, array(3, *->*->int)))", 4},
		{Declr, "int func[];", "array(-1, int)", 4},
		{Declr, "int *func[];", "array(-1, *->int)", 4},
		{Declr, "int *func[][2];", "array(-1, array(2, *->int))", 4},
		{Declr, "int func[2];", "array(2, int)", 8},

		{Declr, "int (*a)[2];", "*->array(2, int)", 4},
		{Declr, "int (**a)[2];", "*->*->array(2, int)", 4},
		{Declr, "int (*a)[2][3];", "*->array(2, array(3, int))", 4},

		{Declr, "int * extern *const *p;", "*->*->*->int", 4},
		{Declr, "int func(int, int);", "int (int, int)"},
		{Declr, "int (*func)(int, float);", "*->@ int (int, float)", 4},
		{Declr, "int (*func)(int(*p)(float,short), char);", "*->@ int (*->@ int (float, short), char)", 4},
		{Declr, "int (**func[2])(int, float);", "array(2, *->*->@ int (int, float))", 8},
		{Declr, "int check_dupset(char *dupformat, void *set, unsigned len, unsigned unitsize, int off){}", "int (*->char, *->void, unsigned, unsigned, int)"},


		{DeclnSpec, "struct{};", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union{};", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct{} a;", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union{} a;", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct A{};", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union A{};", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct{int (*func)(int, int);int b;};", "struct:8 {\n  *->@ int (int, int) func:0:32;\n  int b:32:32;\n}"},


		{CompSpec, "struct A {int a, b;};", "struct:8 {\n  int a:0:32, b:32:32;\n}"},
		{CompSpec, "struct A {int a:1, b;};", "struct:8 {\n  int a:0:1, b:32:32;\n}"},
		{CompSpec, "struct A {int a:1, b:1, c:30;};", "struct:4 {\n  int a:0:1, b:1:1, c:2:30;\n}"},
		{CompSpec, "struct A {int a:1, b:1; int c:30;};", "struct:4 {\n  int a:0:1, b:1:1, c:2:30;\n}"},
		{CompSpec, "struct A { union { int a:3; }; int b:3; };", "struct:2 {\n  int a:0:3, b:8:3;\n}"},
		{CompSpec, "struct A { struct { int a:3; }; int b:3; };", "struct:2 {\n  int a:0:3, b:8:3;\n}"},
		{CompSpec, "struct A { union { int a:3; char b; } x; int b:3; };", "struct:2 {\n  union:1 {\n    int a:0:3;\n    char b:0:8;\n  } x:0:8;\n  int b:8:3;\n}"},
		{CompSpec, "struct A { struct { int _a:3; char b; } x; int c:3; };", "struct:4 {\n  struct:2 {\n    int _a:0:3;\n    char b:8:8;\n  } x:0:16;\n  int c:16:3;\n}"},
		{CompSpec, "struct A {int a :1, b;};", "struct:8 {\n  int a:0:1, b:32:32;\n}"},
		{CompSpec, "struct A {int a :7, b:6; int c:5; struct{int d:4;};int e;};", "struct:8 {\n  int a:0:7, b:7:6, c:13:5, d:24:4, e:32:32;\n}"},
		{CompSpec, "struct A {int a :7, b:27;};", "struct:8 {\n  int a:0:7, b:32:27;\n}"},
		{CompSpec, "union {int a;int b;};", "union:4 {\n  int a:0:32, b:0:32;\n}"},
		{CompSpec, "union {int a, b;};", "union:4 {\n  int a:0:32, b:0:32;\n}"},
		{CompSpec, "union {int a, b:8, c; int d, e;};", "union:4 {\n  int a:0:32, b:0:8, c:0:32, d:0:32, e:0:32;\n}"},
		{CompSpec, "struct {union {int a, b;}; int y;}x;", "struct:8 {\n  int a:0:32, b:0:32, y:32:32;\n}"},
		{CompSpec, "struct {struct {int a, b;} x, p; int y;}x;", "struct:20 {\n  struct:8 {\n    int a:0:32, b:32:32;\n  } x:0:64, p:64:64;\n  int y:128:32;\n}"},
		{CompSpec, "struct {union {int a, b;} x; int y;}x;", "struct:8 {\n  union:4 {\n    int a:0:32, b:0:32;\n  } x:0:32;\n  int y:32:32;\n}"},
		{CompSpec, "struct A {int a:8, :8;union{struct{char x:8;} b;char y;} y; int b;};", "struct:8 {\n  int a:0:8;\n  union:1 {\n    struct:1 {\n      char x:0:8;\n    } b:0:8;\n    char y:0:8;\n  } y:8:8;\n  int b:32:32;\n}"},
		{CompSpec, "struct A {int a:8, :8;union{struct{char x;};char y;}; int b;};", "struct:8 {\n  int a:0:8;\n  char x:8:8, y:8:8;\n  int b:32:32;\n}"},
		{CompSpec, "struct extra_node_info_t { union { void *initor; struct { int ct; int qulfr; }; struct { void *idh; void *idt; }; void *uf; struct { void *ufh; void *uft; }; struct { struct { int lrv :1; int cont :2; } et; union { char *str; }; }; }; };", "struct:8 {\n  *->void initor:0:32;\n  int ct:0:32, qulfr:32:32;\n  *->void idh:0:32;\n  *->void idt:32:32;\n  *->void uf:0:32;\n  *->void ufh:0:32;\n  *->void uft:32:32;\n  struct:1 {\n    int lrv:0:1, cont:1:2;\n  } et:0:8;\n  *->char str:32:32;\n}"},
	};

	for(int i = 0; i < sizeof(test_case)/sizeof(test_case[0]); i++){
		logd2("test case #%d:%s\n", i, test_case[i].sample);
		scan_from_string(test_case[i].sample);
		node_t *target = find_child_node_w(astroot, test_case[i].token);
		char *sol = uos_format_d(target->dt);

		UNIT_TEST_STR_EQUAL(test_case[i].format_string, sol);
		if(test_case[i].width != 0)
			UNIT_TEST_EQUAL(test_case[i].width, target->dt->w);


		reset_action_scope();
		free_ast(astroot);
	}
}

void test_constant() {
	extern node_t *astroot;

	struct {
		const char *sample;
		int bt;
		union { double f; int i; };
	} test_case[] = {
		{"int a = !1;",    BT_INT,     {.i = 0}},
		{"int a = !-1;",   BT_INT,     {.i = 0}},
		{"int a = !0;",    BT_INT,     {.i = 1}},
		{"int a = ~1;",    BT_INT,     {.i = ~1}},
		{"int a = ~-1;",   BT_INT,     {.i = ~-1}},
		{"int a = ~0;",    BT_INT,     {.i = ~0}},
		{"int a = +1;",    BT_INT,     {.i = 1}},
		{"int a = +-1;",   BT_INT,     {.i = -1}},
		{"int a = +0;",    BT_INT,     {.i = 0}},
		{"int a = -1;",    BT_INT,     {.i = -1}},
		{"int a = - -1;",  BT_INT,     {.i = 1}},
		{"int a = -0;",    BT_INT,     {.i = 0}},
		{"int a = -2147483648;",   BT_INT,     {.i = -2147483648}},

		{"int a = 3 && 2;",   BT_INT,     {.i = 1}},
		{"int a = 0 && 2;",   BT_INT,     {.i = 0}},
		{"int a = 3 && 0;",   BT_INT,     {.i = 0}},
		{"int a = 0 && 0;",   BT_INT,     {.i = 0}},
		{"int a = 1 || 2;",   BT_INT,     {.i = 1}},
		{"int a = 0 || 2;",   BT_INT,     {.i = 1}},
		{"int a = 1 || 0;",   BT_INT,     {.i = 1}},
		{"int a = 0 || 0;",   BT_INT,     {.i = 0}},

		{"int a = 1 < 2;",    BT_INT,     {.i = 1}},
		{"int a = 3 < 2;",    BT_INT,     {.i = 0}},
		{"int a = 2 < 2;",    BT_INT,     {.i = 0}},
		{"int a = 1 <= 2;",   BT_INT,     {.i = 1}},
		{"int a = 3 <= 2;",   BT_INT,     {.i = 0}},
		{"int a = 2 <= 2;",   BT_INT,     {.i = 1}},
		{"int a = 1 > 2;",    BT_INT,     {.i = 0}},
		{"int a = 3 > 2;",    BT_INT,     {.i = 1}},
		{"int a = 2 > 2;",    BT_INT,     {.i = 0}},
		{"int a = 1 >= 2;",   BT_INT,     {.i = 0}},
		{"int a = 3 >= 2;",   BT_INT,     {.i = 1}},
		{"int a = 2 >= 2;",   BT_INT,     {.i = 1}},

		{"int a = 2147483647 + 2;",   BT_INT,     {.i = -2147483647}},
		{"int a = -2147483647 - 2;",   BT_INT,     {.i = 2147483647}},

		// {"int a = 1 / 0;",   BT_INT,     {.i = 0}},

		{"int a = 1 + 2;",   BT_INT,     {.i = 3}},
		{"int a = 1 - 2;",   BT_INT,     {.i = -1}},
		{"int a = 1 * 2;",   BT_INT,     {.i = 2}},
		{"int a = 1 / 2;",   BT_INT,     {.i = 0}},
		{"int a = 1 % 2;",   BT_INT,     {.i = 1}},
		{"int a = 3 & 2;",   BT_INT,     {.i = 2}},
		{"int a = 1 | 2;",   BT_INT,     {.i = 3}},
		{"int a = 1 ^ 2;",   BT_INT,     {.i = 3}},
		{"int a = 1 << 2;",  BT_INT,     {.i = 4}},
		{"int a = 1 << 31;", BT_INT,     {.i = 0x80000000}},
		/* FIXME:?? 1 or 0 */
		{"int a = 1 << 32;", BT_INT,     {.i = 1}},
		{"int a = 1 >> 32;", BT_INT,     {.i = 1}},
		{"int a = 2 >> 1;",  BT_INT,     {.i = 1}},

		{"int a = 1.5 - 2.;", BT_FLOAT,   {.f = -0.5}},
		{"int a = 1.5 + 2.;", BT_FLOAT,   {.f = 3.5}},
		{"int a = 1.5 * 2.;", BT_FLOAT,   {.f = 3.0}},
		{"int a = 1.5 / 2.;", BT_FLOAT,   {.f = 0.75}},

		{"int a = 1.5 - 2;", BT_FLOAT,   {.f = -0.5}},
		{"int a = 1.5 + 2;", BT_FLOAT,   {.f = 3.5}},
		{"int a = 1.5 * 2;", BT_FLOAT,   {.f = 3.0}},
		{"int a = 1.5 / 2;", BT_FLOAT,   {.f = 0.75}},
	};

	for(int i = 0; i < sizeof(test_case)/sizeof(test_case[0]); i++){
		// logd("test case #%d:%s\n", i, test_case[i].sample);
		scan_from_string(test_case[i].sample);
		node_t *target = find_child_node_w(astroot, Exp);

		UNIT_TEST_ASSERT(FLAG_OF(target).cont == true, "FLAG_OF(target).cont == false, target:%d:%s\n", i, test_case[i].sample);

		UNIT_TEST_EQUAL(BT_OF(target), test_case[i].bt);

		if(IS_INT_TYPE(test_case[i].bt)) {
			UNIT_TEST_EQUAL(test_case[i].i, VAL_OF(target).i32);
		} else {
			UNIT_TEST_FLOAT_EQUAL(test_case[i].f, VAL_OF(target).f32);
		}

		reset_action_scope();
		free_ast(astroot);
	}
}

void test_qulfr_class() {
	struct {
		const char *sample;
		char *id;
		int class;
		int qulfr;
	} test_case[] = {
		{ "extern const int a;", "a", ClassExtern, QulfrConst },
		{ "static const int a;", "a", ClassStatic, QulfrConst },
		{ "auto   const int a;", "a", ClassAuto, QulfrConst },
		{ "register const int a;", "a", ClassRegister, QulfrConst },
		{ "extern volatile int a;", "a", ClassExtern, QulfrVolatile },
	};

	for(int i = 0; i < sizeof(test_case)/sizeof(test_case[0]); i++){
		scan_from_string(test_case[i].sample);
		ident_t *pii = find_ident(test_case[i].id);

		UNIT_TEST_ASSERT(pii, "identifier '%s' not found\n", test_case[i].id);

		UNIT_TEST_EQUAL(pii->qnc.class, test_case[i].class);
		UNIT_TEST_EQUAL(pii->qnc.qulfr, test_case[i].qulfr);

		reset_action_scope();
		extern node_t *astroot;
		free_ast(astroot);
	}
}

void test_implicit_type_conversion() {
}

int init_seman() {
	extern int is_report_to_stdout;

	enter_scope();
#ifdef DEBUG
	UNIT_TEST_START;

	is_report_to_stdout = false;

	test_type_system();

	test_constant();

	test_qulfr_class();

	UNIT_TEST_END;
#endif

	is_report_to_stdout = true;

	is_syntax_error = false;

	assert(scope_depth == 0);
	return 0;
}
