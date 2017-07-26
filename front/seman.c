#include "front-com.h"
#include "scope.h"


void backward_analysis(node_t *root);

active_function_t active_function;


/* combine qualifier */
int combine_qualifier(int qulfr_class_a, int qulfr_class_b) {
	int class_a = WORD_PART1(qulfr_class_a);
	int qulfr_a = WORD_PART2(qulfr_class_a);
	int class_b = WORD_PART1(qulfr_class_b);
	int qulfr_b = WORD_PART2(qulfr_class_b);

	if((class_a && class_b) || (qulfr_a && qulfr_b)) {
		report_error("multiple storage classes in declaration specifiers");
		return QulfrClassBad;
	} else {
		return MAKE_WORD(class_a | class_b, qulfr_a | qulfr_b);
	}
}


/* Decln -> DeclnSpec Declr
 *     the type width need to be backfilled
 */
int backfill_typesize(type_t *dt) {
	if(!dt) return 0;

	if(dt->bt ==  SpecTypePointer) {
		dt->w = get_width_of_btype(SpecTypePointer);
		backfill_typesize(dt->dt);
	} else if(dt->bt == SpecTypeArray) {
		int w = backfill_typesize(dt->dt);
		if(dt->dim > 0)
			dt->w = w * dt->dim;
		else
			dt->w = get_width_of_btype(SpecTypePointer);
	} else if(dt->bt == SpecTypeFunction) {
		dt->w = get_width_of_btype(SpecTypePointer);
		backfill_typesize(dt->ret);
	} else if(dt->bt == SpecTypeStruct) {
	} else if(dt->bt == SpecTypeUnion) {
	} else {
		dt->w = get_width_of_btype(dt->bt);
	}

	return dt->w;
}

void backfill_datatype(node_t *root, type_t *dt) {
	if(!root->dt || BT_OF(root) == SpecTypeUnknown) {
		root->dt = dt;
	} else {
		*(root->eni.bkt) = dt;
	}
}


/* push function arguments into scope */
void push_function_arguments(node_t *declr) {
	func_arg_t *fa = declr->dt->fa;
	while(fa) {
		push_unique_ident(fa->id, MAKE_IDENT_POINTER(0, fa->dt, fa->origin));
		fa = fa->next;
	}
}

void push_function_symbol(node_t *declr, int bind_attr) {
	/* remove active function since analysis has exited funciton scope */
	active_function.ret_node = NULL;
	active_function.declr_node = NULL;


	if(!is_ident_declared(declr->id)) {
		push_unique_ident(declr->id, MAKE_IDENT_POINTER(ST_INFO(bind_attr, SYMBOL_TYPE_FUNC), declr->dt, declr));
		return;
	}

	ident_info_t *ii = find_ident(declr->id);

	/* function declaration:
	 *     SYMBOL_TYPE_FUNC | SYMBOL_BIND_DECL
	 * function definition
	 *     SYMBOL_TYPE_FUNC | SYMBOL_BIND_GLOBAL
	 */

	bool prev_duplicated_id_is_funcdef = \
		ST_TYPE(ii->syminfo) == SYMBOL_TYPE_FUNC 
		&& ST_BIND(ii->syminfo) == SYMBOL_BIND_GLOBAL;
	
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
		ii->syminfo = ST_INFO(bind_attr, SYMBOL_TYPE_FUNC);
		return;
	}

	func_arg_t *fa1 = dt1->fa;
	func_arg_t *fa2 = dt2->fa;
	while(fa1 && fa2) {
		if(fa1->dt != fa2->dt) {
			error_at(fa1->origin, "conflicting argument types for function '%s'", declr->id);
			note_at(fa2->origin, prev_decl_def_here);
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
	if(ST_BIND(ii->syminfo) == SYMBOL_BIND_DECL) {
		/* update this identifier */
		ii->origin = declr;
		ii->dt = declr->dt;
		ii->syminfo = ST_INFO(bind_attr, SYMBOL_TYPE_FUNC);
	}
}



/* invoked by SDT statement in syntax rules */
void push_function_parameters(node_t *declnspec, node_t *declr) {
	*(declr->eni.bkt) = declnspec->dt;

	push_function_symbol(declr, SYMBOL_BIND_GLOBAL);

	push_function_arguments(declr);

	active_function.ret_node = declnspec;
	active_function.declr_node = declr;
}


/*************
 *  FuncDef  *
 *************/
void analyse_funcdef_is_declnspec_declr(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);
	push_function_symbol(declr, SYMBOL_BIND_GLOBAL);
}



/* typedef extern static auto register const volatile */

/***********
 *  Decln  *
 ***********/
void analyse_decln_is_declnspec(node_t *root) {
	// do nothing
}

/* typedef struct {} a, b, c; // no '=' */
void analyse_decln_is_declnspec_initordeclrlist(node_t *root) {
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	node_t *idlist = get_child_node_w(root, InitorDeclrList);

	int qualifier = QUALIFIER_OF(declnspec);
	type_t *dt = declnspec->dt;

	node_t *head = HEAD_OF(idlist);

	while(head) {
		/* pass qualifier */
		QUALIFIER_OF(head) = qualifier;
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
		backward_analysis(listorlist);
	} else {
		check_type_assignable(listor->dt, exp->dt, exp);
	}
}

void backward_analyse_listor_is_exp(node_t *root) {
	int pbt = root->eni.pbt;
	node_t *exp = get_child_node_w(root, Exp);

	/* if parent dt is struct or union */
	if(pbt == SpecTypeStruct || pbt == SpecTypeUnion) {
		uos_field_t *uf = root->eni.uf;
		if(!uf) {
			warning_at(root, "excess elements in %s initializer", UOS_STR(pbt == SpecTypeUnion));
		} else {
			check_listor_with_exp(root, exp);
			/* bottom-up */
			root->eni.uf = uf->next;
		}
	} else {
		check_listor_with_exp(root, exp);
	}
}

void backward_analyse_listor_is_dot_id_assignop_exp(node_t *root) {
	int pbt = root->eni.pbt;
	node_t *idnode = get_child_node_w(root, ID);

	if(pbt != SpecTypeStruct && pbt != SpecTypeUnion) {
		error_at(idnode, "member reference in something not a struct or union");
		return;
	}

	uos_field_t *uf = find_member(root->eni.pdt, idnode->id);

	if(!uf) {
		error_at(idnode, "unknown field '%s' specified in initializer", idnode->id);
	} else {
		/* top-down */
		node_t *exp = get_child_node_w(root, Exp);
		root->dt = uf->dt;
		check_listor_with_exp(root, exp);
		/* bottom-up */
		root->eni.uf = uf->next;
	}
}

void backward_analyse_listor_is_lb_exp_rb_assignop_exp(node_t *root) {
	int pbt = root->eni.pbt;
	if(pbt != SpecTypeArray) {
		node_t *exp = get_child_node_w(root, Exp);
		error_at(exp, "array index in non-array initializer");
		return;
	}

	node_t *exp = get_child_node_with_skip_w(root, Exp, 1);
	check_listor_with_exp(root, exp);
}


/* array:  root->dt->dt compared to each Listor
 * struct: uf->dt increasely compared to each Listor
 * single: if head->next, report_warning
 * */
void backward_analyse_listorlist_is_listor(node_t *root) {
	node_t *head = HEAD_OF(root);

	int bt = BT_OF(root);

	uos_field_t *uf = NULL;

	if(bt == SpecTypeStruct || bt == SpecTypeUnion) {
		uf = root->dt->uf;
	}

	while(head) {
		head->eni.pbt = bt;
		head->eni.pdt = root->dt;

		if(bt == SpecTypeArray) {
			head->dt = root->dt->dt;
			backward_analysis(head);
		} else if(bt == SpecTypeStruct) {
			head->eni.uf = uf;
			head->dt = uf ? uf->dt : NULL;
			backward_analysis(head);
			uf = head->eni.uf;
		} else if(bt == SpecTypeUnion) {
			head->dt = root->dt->dt;
			backward_analysis(head);
			head = head->sibling;
			break;
		} else {
			head->dt = root->dt;
			backward_analysis(head);
			head = head->sibling;
			break;
		}

		head = head->sibling;
	}

	while(head) {
		warning_at(head, "excess elements in %s initializer", UOS_STR(bt == SpecTypeUnion));

		head = head->sibling;
	}
}


/*****************
 *  InitorDeclr  *
 *****************/

void backward_analyse_initordeclr_is_declr(node_t *root) {
	if(QUALIFIER_OF(root) == QulfrTypedef) {
		char *redef_id = stradd(".rd.", root->id);
		push_unique_ident(redef_id, MAKE_IDENT_POINTER(0, root->dt, root));
		free(redef_id);
		return;
	}

	if(BT_OF(root) == SpecTypeFunction) {
		logd2("parsing a function declaration in InitorDeclr_is_Declr, '%s':%s\n",
				root->id, type_format(root->dt));
		push_function_symbol(root, SYMBOL_BIND_DECL);
	} else {
		push_unique_ident(root->id, MAKE_IDENT_POINTER(0, root->dt, root));
	}

}

void backward_analyse_initordeclr_is_declr_assignop_exp(node_t *root) {
	if(QUALIFIER_OF(root) == QulfrTypedef) {
		error_at(root, "type B: illegal initilizer for typedef statement (only variables can be initilzied)");
		return;
	}

	node_t *exp = get_child_node_w(root, Exp);
	node_t *declr = get_child_node_w(root, Declr);

	declr->dt = root->dt;

	node_t *listorlist = get_child_node(exp, ListorList);

	if(listorlist) {
		exp->dt = exp->dt;
		listorlist->dt = root->dt;
		backward_analysis(listorlist);
	} else {
		check_type_assignable(root->dt, exp->dt, exp);
	}

	push_unique_ident(declr->id, MAKE_IDENT_POINTER(0, root->dt, root));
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


/**************
 *  TypeSpec  *
 **************/
void analyse_typespec(node_t *root) {
	root->dt = root->child->dt;
	root->eni.ct = root->child->eni.ct;// t records combine type
}


/************
 *  Enumor  *
 ************/
int assign_value_of_enumorlist(node_t *enumorlist, int st) {
	// first child: enumorlist
	if(enumorlist->production == AST_EnumorList_is_EnumorList_COMMA_Enumor){
		node_t *subenumorlist = get_child_node_w(enumorlist, EnumorList);
		st = assign_value_of_enumorlist(subenumorlist, st);
	}
	// next child: enumor
	node_t *enumor = get_child_node_w(enumorlist, Enumor);
	if(enumor->production == AST_Enumor_is_ID) {
		enumor->eni.i32 = st;
		return st + 1;
	} else {
		node_t *exp = get_child_node_w(enumor, Exp);
		st = exp->eni.i32;
		enumor->eni.i32 = st;
		return st + 1;
	}
}

void analyse_enumspec(node_t *root) {
	root->dt = convert_btype_to_pointer(SpecTypeInt32);
	if(root->production == AST_EnumSpec_is_ENUM_ID) {
		return;
	}
	node_t *enumorlist = get_child_node_w(root, EnumorList);
	assign_value_of_enumorlist(enumorlist, 0);
}

void analyse_enumor_is_id(node_t *root) {
	node_t *idnode = get_child_node_w(root, ID);
	char *id = idnode->id;
	type_t *type = convert_btype_to_pointer(SpecTypeInt32);
	push_unique_ident(id, MAKE_IDENT_POINTER(0, type, idnode));
}

void analyse_enumor_is_id_assign_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	node_t *idnode = get_child_node_w(root, ID);
	char *id = idnode->id;
	int rel = get_type_relation(BT_OF(exp), BT_OF(exp));
	type_t *type = convert_btype_to_pointer(SpecTypeInt32);
	if(exp->eni.et.cont == ExpTypeConstantValue) {
		if(rel & CBitop) {
			// valid case, register constant
			root->eni = exp->eni;
			push_unique_ident(id, MAKE_IDENT_POINTER(0, type, idnode));
		} else {
			error_at(exp, "type B: enumerator value for '%s' is not an integer constant", id);
		}
	} else {
		error_at(exp, "type B: enumerator value for '%s' is not an integer constant", id);
	}
}


/***************
 *  DeclnSpec  *
 ***************/
void analyse_declnspec_is_typespec(node_t *root) {
	node_t *typespec = get_child_node_w(root, TypeSpec);
	root->dt = typespec->dt;       // actual type pointer
	root->eni.ct = typespec->eni.ct; // t records combine type
}

void analyse_declnspec_is_typespec_declnspec(node_t *root) {
	// combine ct, transmit ex
	node_t *typespec = get_child_node_w(root, TypeSpec);
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	QUALIFIER_OF(root) = QUALIFIER_OF(declnspec); // transmit type qulfr
	/* structure of cv.t
	 * 31               15       7        0
	 * +----------------+--------+--------+
	 * |       ct       |   bt   |   0/1  |
	 * +----------------+--------+--------+
	 *
	 * 0/1 field:
	 *   0 means invalid to combine,
	 *   1 means can be combine again
	 */
	int ctA = typespec->eni.ct;
	int ctB = declnspec->eni.ct;
	if((ctA & 1) && (ctB & 1)) {
		root->eni.ct = ctA | ctB; // ct records combine type
		if((DWORD2_PART1(ctA) & CombineTypeLong)
		&& (DWORD2_PART1(ctB) & CombineTypeLong)){
			// combine two `long` type into `long long`
			root->eni.ct |= (CombineTypeLongLong << 16);
		}

		int bt = convert_ctype2type(DWORD2_PART1(root->eni.ct));

		if(bt == -1) { // invalid combination
			root->eni.ct &= ~1; // set 0/1 field to zero
			root->dt = convert_btype_to_pointer(SpecTypeBad);
			error_at(declnspec, "syntax error before specifier");
		} else {
			root->dt = convert_btype_to_pointer(bt);
		}
	} else {
		// TODO:invalid combination
		//  may need some strategies to report error to
		//  upper node so to omit further type combination
		root->eni.ct &= ~1;
		// once fail to combine, transmit null spec to upper node
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(declnspec, "syntax error before specifier");
	}
}

void analyse_declnspec_is_typequlfr(node_t *root) {
	// default dt and ct, transmit ex
	node_t *typequlfr = get_child_node_w(root, TypeQulfr);
	QUALIFIER_OF(root) = QUALIFIER_OF(typequlfr);// ex records combine qulfr
	root->eni.ct = 1;// 1 means combinable
	root->dt = convert_btype_to_pointer(SpecTypeInt32);// default to be int32 if no typespec found
}

void analyse_declnspec_is_typequlfr_declnspec(node_t *root) {
	// transmit dt and ct and combine qulfr
	// FIXME:invalid combination of qualifier
	node_t *typequlfr = get_child_node_w(root, TypeQulfr);
	node_t *declnspec = get_child_node_w(root, DeclnSpec);
	QUALIFIER_OF(root) = combine_qualifier(QUALIFIER_OF(typequlfr), QUALIFIER_OF(declnspec));
	root->eni.ct = declnspec->eni.ct;// deliver combine type to upper node
	root->dt = declnspec->dt;
}



/**************
 *  StarList  *
 **************/
void analyse_starlist_is_mult(node_t *root) {
	// cv.t records pointer level
	// ex records qulfr
	root->dt = new_btype(SpecTypePointer);
	root->eni.bkt = &(root->dt->dt);
}

void analyse_starlist_is_mult_typequlfrlist(node_t *root) {
	// StarList -> MULT TypeQulfrList
	// init pl, transmit qulfr
	node_t *typequlfrlist = get_child_node_w(root, TypeQulfrList);
	// alloc a type pointer
	root->dt = new_btype(SpecTypePointer);
	root->eni.bkt = &(root->dt->dt);
	// transmit qulfr
	QUALIFIER_OF(root) = QUALIFIER_OF(typequlfrlist);
}

void analyse_starlist_is_mult_starlist(node_t *root) {
	// StarList -> MULT StarList
	// inc pl, transmit qulfr
	node_t *starlist = get_child_node_w(root, StarList);
	root->dt = new_btype(SpecTypePointer);
	if(starlist->dt) {
		root->dt->dt = starlist->dt;
		root->eni.bkt = starlist->eni.bkt;
	} else {
		root->eni.bkt = &(root->dt->dt);
	}
	QUALIFIER_OF(root) = QUALIFIER_OF(starlist);// transmit qualifier
}

void analyse_starlist_is_mult_typequlfrlist_starlist(node_t *root) {
	// StarList -> MULT TypeQulfrList StarList
	// inc pl, combine qulfr
	node_t *starlist = get_child_node_w(root, StarList);
	node_t *typequlfrlist = get_child_node_w(root, TypeQulfrList);
	root->dt = new_btype(SpecTypePointer);
	if(starlist->dt) {
		root->dt->dt = starlist->dt;
		root->eni.bkt = starlist->eni.bkt;
	} else {
		root->eni.bkt = &(root->dt->dt);
	}
	QUALIFIER_OF(root) = combine_qualifier(QUALIFIER_OF(starlist), QUALIFIER_OF(typequlfrlist)); // combine qulfr
}



/*******************
 *  TypeQulfrList  *
 *******************/
void analyse_typequlfrlist_is_typequlfr(node_t *root) {
	// cv.ex records qulfr
	node_t *typequlfr = get_child_node_w(root, TypeQulfr);
	QUALIFIER_OF(root) = QUALIFIER_OF(typequlfr);
}

void analyse_typequlfrlist_is_typequlfrlist_typequlfr(node_t *root) {
	node_t *typequlfr = get_child_node_w(root, TypeQulfr);
	node_t *typequlfrlist = get_child_node_w(root, TypeQulfrList);
	QUALIFIER_OF(root) = combine_qualifier(QUALIFIER_OF(typequlfr), QUALIFIER_OF(typequlfrlist));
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
	QUALIFIER_OF(root) = QUALIFIER_OF(starlist); // qualifier
}

void analyse_declr_is_directdeclr(node_t *root) {
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	/* init root */
	root->id = directdeclr->id;
	root->dt = directdeclr->dt;
	root->eni.bkt = directdeclr->eni.bkt;
	QUALIFIER_OF(root) = QUALIFIER_OF(directdeclr);
}


/***************
 * DirectDeclr *
 ***************/
void analyse_directdeclr_is_id(node_t *root) {
	// transmit id's name
	node_t *idnode = get_child_node_w(root, ID);
	root->id = idnode->id;
	root->dt = convert_btype_to_pointer(SpecTypeUnknown);// need to be backfilled

	root->eni.bkt = &(root->dt);
}

void analyse_directdeclr_is_lp_declr_rp(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);
	root->dt = declr->dt;
	root->id = declr->id; // transmit id

	root->eni.bkt = declr->eni.bkt;
}

int check_array_subscript_is_constant(node_t *exp) {
	if(exp->eni.et.cont == ExpTypeConstantValue) {
		int rel = get_type_relation(BT_OF(exp), SpecTypeInt);
		if(rel & CBitop) {
			return exp->eni.i32;
		} else {
			error_at(exp, "type B: subscripted value is not integer");
			return 0;
		}
	} else {
		error_at(exp, "type B: subscripted value is not constant");
		return 0;
	}
}

void analyse_directdeclr_is_self_lb_exp_rb(node_t *root) {
	/* int (*p)    [1]
	 * int a[2]
	 */
	node_t *exp = get_child_node_w(root, Exp);
	node_t *directdeclr = get_child_node_w(root, DirectDeclr);

	if(BT_OF(directdeclr) == SpecTypeFunction) {
		error_at(root, "type B: function declarator cannot followed by array declarator");
	}

	/* set dt */
	type_t *dt = new_type();
	dt->bt = SpecTypeArray;
	dt->dim = check_array_subscript_is_constant(exp);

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
		error_at(ddr, "type B: array type cannot followed by incomplete element type");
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

	if(BT_OF(directdeclr) == SpecTypeFunction) {
		error_at(root, "type B: function declarator cannot followed by array declarator");
	}

	/* set dt */
	type_t *dt = new_type();
	dt->bt = SpecTypeArray;
	dt->dim = check_null_subscript(directdeclr);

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

	type_t *funcdt = new_type();
	funcdt->bt = SpecTypeFunction;
	funcdt->fa = NULL;

	*(directdeclr->eni.bkt) = funcdt->dt;
	root->dt = funcdt;

	root->eni.bkt = &(funcdt->ret);
}


/***************
 *  AbstDeclr  *
 ***************/
void analyse_abstdeclr_is_starlist(node_t *root) {
	node_t *starlist = get_child_node_w(root, StarList);

	QUALIFIER_OF(root) = QUALIFIER_OF(starlist); // qualifier
	// transmit bkt
	root->eni.bkt = starlist->eni.bkt;

	root->dt = starlist->dt;
}

/* AbstDeclr -> DirectAbstDeclr */
void analyse_abstdeclr_is_directabstdeclr(node_t *root) {
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);

	QUALIFIER_OF(root) = QUALIFIER_OF(directabstdeclr);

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
	QUALIFIER_OF(root) = combine_qualifier(QUALIFIER_OF(starlist), QUALIFIER_OF(directabstdeclr));
}

/* DirectAbstDeclr -> LP AbstDeclr RP */
void analyse_directabstdeclr_is_lp_abstdeclr_rp(node_t *root) {
	node_t *abstdeclr = get_child_node_w(root, AbstDeclr);

	QUALIFIER_OF(root) = QUALIFIER_OF(abstdeclr);

	root->eni.bkt = abstdeclr->eni.bkt;
	root->dt = abstdeclr->dt;
}

/* DirectAbstDeclr -> [ ] */
void analyse_directabstdeclr_is_lb_rb(node_t *root) {
	/* int []
	 */

	/* set dt */
	type_t *dt = new_type();
	dt->bt = SpecTypeArray;
	dt->dim = -1;
	dt->dt = convert_btype_to_pointer(SpecTypeUnknown);

	/* set root */
	root->dt = dt;
	root->eni.bkt = &(dt->dt);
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
	type_t *dt = new_type();
	dt->bt = SpecTypeArray;
	dt->dim = check_array_subscript_is_constant(exp);
	dt->dt = convert_btype_to_pointer(SpecTypeUnknown);

	/* set root */
	root->dt = dt;
	root->eni.bkt = &(dt->dt);
}

/* DirectAbstDeclr -> DirectAbstDeclr [ ] */
void analyse_directabstdeclr_is_self_lb_rb(node_t *root) {
	/* int (*)[]
	 */
	node_t *directabstdeclr = get_child_node_w(root, DirectAbstDeclr);

	if(BT_OF(directabstdeclr) == SpecTypeFunction) {
		error_at(root, "type B: function declarator cannot followed by array declarator");
	}

	/* set dt */
	type_t *dt = new_type();
	dt->bt = SpecTypeArray;
	dt->dim = check_null_subscript(directabstdeclr);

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
	
	if(BT_OF(directabstdeclr) == SpecTypeFunction) {
		error_at(root, "type B: function declarator cannot followed by array declarator");
	}

	/* set dt */
	type_t *dt = new_type();
	dt->bt = SpecTypeArray;
	dt->dim = check_array_subscript_is_constant(exp);

	/* backfill value */
	*(directabstdeclr->eni.bkt) = dt;

	/* init root node */
	root->dt = directabstdeclr->dt;
	root->eni.bkt = &(dt->dt);
}

/* DirectAbstDeclr -> ( ) */
void analyse_directabstdeclr_is_lp_rp(node_t *root) {
	/* set dt */
	type_t *funcdt = new_type();
	funcdt->bt = SpecTypeFunction;
	funcdt->fa = NULL;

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
	type_t *funcdt = new_type();
	funcdt->bt = SpecTypeFunction;
	funcdt->fa = NULL;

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
	node_t *idnode = root->last_child;
	idnode->dt = convert_btype_to_pointer(SpecTypeInt);
}


/**************
 *  ParaList  *
 **************/
/* ParaList -> ParaDecln ... */
void backward_analyse_funcarglist(node_t *root) {
	node_t *head = HEAD_OF(root);

	type_t *dt = new_type();

	dt->bt = SpecTypeFunction;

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
	char *uos_name = stradd(UOS_SPACE_STR(is_union), id);
	/* find this complex type */
	ident_info_t *ii = find_ident(uos_name);
	if(ii) {
		root->dt = ii->dt;
	} else {
		error_at(idnode, "struct identifier '%s' has not been declared\n", id);
		root->dt = convert_btype_to_pointer(SpecTypeBad);

		push_unique_ident(uos_name, MAKE_IDENT_POINTER(0, root->dt, root));
	}

	free(uos_name);
}

/* CompSpec -> CompType { }, anonymous struct or union */
void analyse_compspec_is_comptype_lc_rc(node_t *root) {
	/* flag of union */
	node_t *comptype = get_child_node_w(root, CompType);
	bool is_union = (comptype->child->token == UNION);

	/* set bt */
	type_t *dt = new_type();
	dt->bt = (is_union) ? SpecTypeUnion : SpecTypeStruct;
	dt->w = 0;

	dt->uf = NULL;

	/* set root->dt */
	root->dt = dt;

	// [PSH ID]: push id into symtab
	node_t *idnode = get_child_node(root, ID);
	if(idnode) {
		char *id = idnode->id;
		dt->uos_name = id;
		push_unique_ident(
				stradd(UOS_SPACE_STR(is_union), id),
				MAKE_IDENT_POINTER(0, dt, idnode)
				);
	}
}

/* CompSpec -> CompType { CompDeclnList } */
/* CompSpec -> CompType ID { CompDeclnList }  ==>  [ENTRY] */
void analyse_compspec_is_comptype_compdeclnlist(node_t *root) {
	/* flag of union */
	node_t *comptype = get_child_node_w(root, CompType);
	bool is_union = (comptype->child->token == UNION);

	/* set bt */
	type_t *dt = new_type();
	root->dt = dt;
	dt->bt = (is_union) ? SpecTypeUnion : SpecTypeStruct;

	/* get CompDeclnList child node */
	node_t *cdlist = get_child_node_w(root, CompDeclnList);

	/* set a new action scope */
	enter_scope();

	/* init some data, top down */
	cdlist->eni.puf = &(dt->uf);
	cdlist->eni.in_union = is_union;
	cdlist->eni.off = 0;
	/* backward analyse cdlist */
	backward_analysis(cdlist);

	dt->w = (cdlist->eni.bw + 7) / 8;

	/* leave setted scope */
	leave_scope();

	/* [PSH ID]: push struct id into symtab */
	node_t *idnode = get_child_node(root, ID);
	if(idnode) {
		// logd("PSH_ID:%s\n", idnode->id);
		char *id = idnode->id;
		dt->uos_name = id;
		push_unique_ident(
				stradd(UOS_SPACE_STR(is_union), id),
				MAKE_IDENT_POINTER(0, dt, idnode)
				);
	}
}


/* CompDeclnList -> CompDecln ...
 * CompDeclrList -> CompDeclr ...
 */
void backward_analyse_comp_list(node_t *root) {
	bool in_union = root->eni.in_union;
	int offset = root->eni.off;
	size_t size = 0;

	/* init puf */
	uos_field_t **puf = root->eni.puf;

	node_t *head = HEAD_OF(root);
	while(head) {
		/* fill each CompDecln->in_union and off */
		head->eni.puf = puf;
		head->eni.in_union = root->eni.in_union;
		head->eni.off = offset;

		/* backward analyse compdecln */
		backward_analysis(head);

		/* reset puf */
		puf = head->eni.puf;

		/* TODO: may round to 2^n */
		if(in_union) {
			if(head->eni.bw > size)
				size = head->eni.bw;
		} else {
			offset += head->eni.bw;
			size += head->eni.bw;
		}

		head = head->sibling;
	}

	root->eni.bw = size;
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
	// FIXME !!!
	/* count anonymous struct/union */
	node_t *declnspec = get_child_node_w(root, DeclnSpec);

	if(BT_OF(declnspec) != SpecTypeStruct
	&& BT_OF(declnspec) != SpecTypeUnion) {
		// report warning
		warning_at(declnspec, "meaningless specifier in struct or union");
		return;
	}

	node_t *compspec = find_child_node_w(root, CompSpec);

	node_t *comptype = get_child_node_w(compspec, CompType);
	bool is_union = (comptype->child->token == UNION);

	node_t *cdlist = get_child_node_w(compspec, CompDeclnList);

	/* top down */
	cdlist->eni.puf = root->eni.puf;
	cdlist->eni.in_union = is_union;
	cdlist->eni.off = root->eni.off;

	backward_analysis(cdlist);

	/* bottom up */
	root->eni.puf = cdlist->eni.puf;
	root->eni.bw = cdlist->eni.bw;

	root->dt = declnspec->dt;
}

/* backward: CompDecln -> DeclnSpec CompDeclrList SEMI */
void backward_analyse_compdecln_is_declnspec_compdeclrlist(node_t *root) {
	/* root->eni.in_union and root->eni.off */
	node_t *compdeclrlist = get_child_node_w(root, CompDeclrList);

	/* top down */
	compdeclrlist->eni.in_union = root->eni.in_union;
	compdeclrlist->eni.puf = root->eni.puf;
	compdeclrlist->eni.off = root->eni.off;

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
	uos_field_t *uf = malloc(sizeof(uos_field_t));

	uf->id = root->id;
	uf->dt = root->dt;
	uf->bw = root->dt->w * 8;
	uf->off = root->eni.off;
	uf->next = NULL;

	/* backfill */
	*(root->eni.puf) = uf;
	/* bottom up */
	root->eni.puf = &(uf->next);
	root->eni.bw = uf->bw;

	push_unique_ident(uf->id, MAKE_IDENT_POINTER(0, uf->dt, root));
}


void backward_analyse_compdeclr_is_colon_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	/* bottom up */
	if(exp->eni.et.cont != ExpTypeConstantValue) {
		error_at(exp, "with of '%s' exceeds its type", ID_OF(root));
		root->eni.bw = 0;
	} else if(exp->eni.i32 > root->dt->w * 8) {
		error_at(exp, "with of '%s' not an integer constant", ID_OF(root));
		root->eni.bw = root->dt->w * 8;
	} else {
		root->eni.bw = exp->eni.i32;
	}
}

void backward_analyse_compdeclr_is_declr_colon_exp(node_t *root) {
	backward_analyse_compdeclr_is_declr(root);
	backward_analyse_compdeclr_is_colon_exp(root);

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
void analyse_stmt_is_semi(node_t *root) {
	// do nothing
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

	if(dt->bt != SpecTypeVoid) {
		error_at(root, "non-void function '%s' should return a value", active_function.declr_node->id);
	}
}


void analyse_stmt_is_return_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	type_t *dt = active_function.ret_node->dt;

	if(dt->bt == SpecTypeVoid) {
		error_at(exp, "void function '%s' should not return a value", active_function.declr_node->id);
		return;
	}

	if(BT_OF(exp) == SpecTypeBad
	|| dt->bt == SpecTypeBad) {
		return;
	}
	
	check_type_assignable(active_function.ret_node->dt, exp->dt, exp);
}


/* TODO: node1 op node2, remove it if necessary */
void check_type_compatility_between(node_t *node1, node_t *node2) {
	int rel = get_type_relation(BT_OF(node1), BT_OF(node2));

	if((rel & CEqualAccurate) == CEqualAccurate) {
		// do nothing
	} else if(rel & CMoreAccurate) {
		warning_at(node2, "implicit type conversion from '%s' to '%s'", type_format(node2->dt), type_format(node1->dt));
	} else if(rel & CLessAccurate) {
		warning_at(node1, "implicit type conversion from '%s' to '%s'", type_format(node1->dt), type_format(node2->dt));
	} else if(rel & CAssign) {
		logC(VT_COLOR_WHITE, "%s:%d: check it, may be a bug\n", __func__, __LINE__);
	} else {
		if(is_structural_equivalent(node1->dt, node2->dt)) {
			warning_at(node2, "use of structural equivalence is not suggested");
		} else {
			error_at(node2, "type mismatched: no known conversion from '%s' to '%s'", type_format(node1->dt), type_format(node2->dt));
		}
	}
}




/*********
 *  Exp  *
 *********/

void analyse_exp_is_id(node_t *root) {
	// FIXME
	node_t *idnode = get_child_node_w(root, ID);
	char *id = idnode->id;
	ident_info_t *ii = find_ident(id);
	if(!ii) {
		error_at(idnode, "undeclared identifier '%s'", id);
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		push_unique_ident(id, MAKE_IDENT_POINTER(0, root->dt, idnode));
	} else {
		root->dt = ii->dt;
	}
}

void analyse_exp_is_num(node_t *root) {
	node_t *numnode = get_child_node_w(root, NUM);

	root->eni.et.lrv = ExpTypeRightValue;
	root->eni.et.cont = ExpTypeConstantValue;

	root->dt = numnode->dt;

	if(BT_OF(numnode) == SpecTypeInt32)
		root->eni.i32 = numnode->eni.i32;
	else
		root->eni.f32 = numnode->eni.f32;
}

void analyse_exp_is_string_list(node_t *root) {
	// FIXME:
	node_t *strnode = get_child_node_w(root, STRING_LIST);
	root->eni.et.lrv = ExpTypeLeftValue;
	root->dt = convert_btype_to_pointer(SpecTypeString);
	root->eni.str = strnode->eni.str;
}

void analyse_exp_is_literal(node_t *root) {
	node_t *charnode = get_child_node_w(root, LITERAL);
	root->eni.et.lrv = ExpTypeRightValue;
	root->eni.et.cont = ExpTypeConstantValue;
	root->dt = convert_btype_to_pointer(SpecTypeInt8);
	root->eni.i8 = charnode->eni.i8;
}

void analyse_exp_is_lp_exp_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	root->dt = exp->dt;
	root->eni = exp->eni;
}

/*  Exp [ Exp ] */
void analyse_exp_is_exp_lb_exp_rb(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	node_t *index = get_child_node_with_skip_w(root, Exp, 1);

	if(BT_OF(exp) != SpecTypeArray && BT_OF(exp) != SpecTypePointer) {
		error_at(exp, "expression subscripted is not an array or a pointer");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	int rel = get_type_relation(BT_OF(index), BT_OF(index));
	if(!(rel & CBitop)) {
		error_at(index, "array subscript is not an integer");
		root->dt = exp->dt->dt;
		return;
	}

	root->dt = exp->dt->dt;
}

/*  function pointer or function */
/*  return function type or NULL */
type_t *get_callable_object(type_t *dt) {
	if(BT_OF(dt) == SpecTypeFunction) {
		return dt;
	} else if(BT_OF(dt) == SpecTypePointer) {
		if(BT_OF(dt->dt) == SpecTypeFunction) {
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

	root->eni.et.lrv = ExpTypeRightValue;

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	} else if(dt == NULL) {
		error_at(exp, "called object is not a function or function pointer");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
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

	root->eni.et.lrv = ExpTypeRightValue;

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	} else if(dt == NULL) {
		error_at(exp, "called object is not a function or function pointer");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	func_arg_t *fa = dt->fa;
	node_t *elp = HEAD_OF( get_child_node_w(root, ExpList) );
	while(fa && elp) {
		// FIXME:
		check_type_assignable(fa->dt, elp->dt, elp);

		fa = fa->next;
		elp = elp->sibling;
	}

	if(!fa && elp) {
		error_at(root, "too much arguments for this function call");
	} else if(fa && !elp) {
		error_at(root, "too few arguments for this function call");
	}

	root->dt = dt->ret;
}

void analyse_exp_is_dot_member(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	node_t *idnode = get_child_node_w(root, ID);

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	if(BT_OF(exp) != SpecTypeStruct
	&& BT_OF(exp) != SpecTypeUnion) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(exp, "request for member '%s' in something not a structure or union", idnode->id);
		return;
	}

	uos_field_t *uf = find_member(exp->dt, idnode->id);

	if(!uf) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(idnode, "no member named '%s' in target expression", idnode->id);
	} else {
		root->dt = uf->dt;
	}
}

void analyse_exp_is_ptr_member(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	if(BT_OF(exp) != SpecTypePointer) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(exp, "type B: member reference target type is not a pointer");
		return;
	}

	type_t *dt = exp->dt->dt;

	if(dt->bt != SpecTypeStruct
	&& dt->bt != SpecTypeUnion) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(exp, "type B: member reference to pointer which doesn't point to union or struct");
		return;
	}

	node_t *idnode = get_child_node_w(root, ID);

	uos_field_t *uf = find_member(dt, idnode->id);

	if(!uf) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(idnode, "type B: no member named '%s' in target expression", idnode->id);
	} else {
		root->dt = uf->dt;
	}
}

/*  &a */
void analyse_exp_is_take_addr(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	root->eni.et.lrv = ExpTypeRightValue;

	if(exp->eni.et.lrv == ExpTypeRightValue) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(exp, "type B: cannot take the address of an rvalue of target type");
		return;
	}

	type_t *dt = new_type();
	dt->bt = SpecTypePointer;
	dt->dt = exp->dt;

	root->dt = dt;
}

/*  *a */
void analyse_exp_is_indirection(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	root->eni.et.lrv = ExpTypeLeftValue;

	if(BT_OF(exp) != SpecTypePointer) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(exp, "type B: indirection requires pointer operand");
		return;
	}

	root->dt = exp->dt->dt;
}


/*  inc or dec */
void analyse_inc_or_dec(node_t *root, int lrv) {
	node_t *exp = get_child_node_w(root, Exp);

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	int rel = get_type_relation(BT_OF(exp), SpecTypeInt32);

	root->eni.et.lrv = lrv;

	if(exp->eni.et.lrv == ExpTypeRightValue) {
		error_at(exp, "type B: rvalue can't be assignable");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	if(rel & CAddSub) {
		root->dt = exp->dt;
	} else {
		error_at(root, "type B: illegal operand to increment or decrement");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
	}
}

/*  a++ is right value */
void analyse_exp_is_exp_inc_or_dec(node_t *root) {
	analyse_inc_or_dec(root, ExpTypeRightValue);
}

/*  ++a is left value */
void analyse_exp_is_inc_or_dec_exp(node_t *root) {
	analyse_inc_or_dec(root, ExpTypeLeftValue);
}


/*  unary operator */
int analyse_unary_operator(node_t *root, int vrel) {
	node_t *exp = get_child_node_w(root, Exp);

	int rel = get_type_relation(BT_OF(exp), BT_OF(exp));

	root->eni.et.lrv = ExpTypeRightValue;

	if(BT_OF(exp) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return -1;
	}

	if(rel & vrel) {
		root->dt = exp->dt;
		return 0;
	} else {
		error_at(root, "type B: wrong value type to unary operator");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return -1;
	}
}

/*  +a */
void analyse_exp_is_plus_exp(node_t *root) {
	analyse_unary_operator(root, CAddSub);
}

/*  -a */
void analyse_exp_is_minus_exp(node_t *root) {
	analyse_unary_operator(root, CAddSub);
}

/*  ~a */
void analyse_exp_is_arithmetic_not(node_t *root) {
	analyse_unary_operator(root, CBitop);
}

/*  !a */
void analyse_exp_is_logic_not(node_t *root) {
	analyse_unary_operator(root, CLogic);
}

/*  sizeof(a) */
void analyse_exp_is_sizeof_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	root->dt = convert_btype_to_pointer(SpecTypeUint32);
	root->eni.u32 = exp->dt->w;
}


/*  sizeof(struct A) */
void analyse_exp_is_sizeof_typename(node_t *root) {
	node_t *type_name = get_child_node_w(root, TypeName);

	root->dt = convert_btype_to_pointer(SpecTypeInt32);
	root->eni.i32 = type_name->dt->w;
}

/*  (int)a */
void analyse_exp_is_cast_exp(node_t *root) {
	node_t *type_name = get_child_node_w(root, TypeName);

	node_t *exp = get_child_node_w(root, Exp);

	/* cast Listor: (struct A) {.a = 0} */
	node_t *listorlist = get_child_node(exp, ListorList);

	if(listorlist) {
		exp->dt = type_name->dt;
		listorlist->dt = type_name->dt;
		backward_analysis(listorlist);
	} else if(BT_OF(type_name) == SpecTypeStruct
			|| BT_OF(exp) == SpecTypeStruct) {
		if(exp->dt != type_name->dt) {
			error_at(type_name, "conversion to non-scalar type requested");
		}
	}

	root->dt = type_name->dt;
}


/* binary_operator
 * except for + - * / %
 **/
int analyse_binary_operator(node_t *root, int vrel) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);


	if(BT_OF(exp1) == SpecTypeBad || BT_OF(exp2) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return -1;
	}

	int rel = get_type_relation(BT_OF(exp1), BT_OF(exp2));

	root->eni.et.lrv = ExpTypeRightValue;

	if(rel & vrel) {
		root->dt = exp1->dt;
		return 0;
	} else {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		error_at(root, "illegal operands to binary expression");
		return -1;
	}
}


type_t *implicit_type_conversion(node_t *exp1, node_t *exp2) {
	type_t *dt1 = exp1->dt;
	type_t *dt2 = exp2->dt;
	int rel = get_type_relation(dt1->bt, dt2->bt);

	if((rel & CMoreAccurate) && (rel & CLessAccurate)) {
		if(dt1->bt == SpecTypeInt
		|| dt1->bt == SpecTypeFloat)
			return dt2;
		else
			return dt1;
	} else if(rel & CMoreAccurate) {
		rel = get_type_relation(dt1->bt, SpecTypeInt32);
		if(rel & CLessAccurate) {
			warning_at(exp2, "implicit conversion from '%s' to 'int'",
					type_format(dt2));
			return convert_btype_to_pointer(SpecTypeInt32);
		} else {
			warning_at(exp2, "implicit conversion from '%s' to '%s'",
					type_format(dt2), type_format(dt1));
			return dt1;
		}
	} else if(rel & CLessAccurate) {
		rel = get_type_relation(dt2->bt, SpecTypeInt32);
		if(rel & CLessAccurate) {
			warning_at(exp1, "implicit conversion from '%s' to 'int'",
					type_format(dt1));
			return convert_btype_to_pointer(SpecTypeInt32);
		} else {
			warning_at(exp1, "implicit conversion from '%s' to '%s'",
					type_format(dt1), type_format(dt2));
			return dt2;
		}
	} else {
		return NULL;
	}
}

void analyse_exp_is_exp_mult_or_div_exp(node_t *root) {
	// a * b, a / b, a % b
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	if(BT_OF(exp1) == SpecTypeBad || BT_OF(exp2) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	int rel = get_type_relation(BT_OF(exp1), BT_OF(exp2));

	if(!(rel & CMultDiv)) {
		error_at(root, "invalid operands to binary(mul or div) expression");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	root->dt = implicit_type_conversion(exp1, exp2);
	assert(root->dt);
}

void analyse_exp_is_exp_add_or_sub_exp(node_t *root) {
	// a + b, a - b
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	if(BT_OF(exp1) == SpecTypeBad || BT_OF(exp2) == SpecTypeBad) {
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	int rel = get_type_relation(BT_OF(exp1), BT_OF(exp2));

	if(!(rel & CAddSub)) {
		logi("%d, %d, %x\n", BT_OF(exp1), BT_OF(exp2), rel);
		error_at(root, "invalid operands to binary(add or sub) expression");
		root->dt = convert_btype_to_pointer(SpecTypeBad);
		return;
	}

	if((rel & CEqualAccurate) == 0) {
		// pointer + integer
		if(BT_OF(exp1) == SpecTypePointer) {
			root->dt = exp1->dt;
		} else if(BT_OF(exp2) == SpecTypePointer) {
			root->dt = exp2->dt;
		} else {
			logw("check here\n");
		}
	} else {
		root->dt = implicit_type_conversion(exp1, exp2);
		assert(root->dt);
	}
}

/*  a << b, a >> b */
void analyse_exp_is_shift(node_t *root) {
	analyse_binary_operator(root, CBitop);
}

/*  a > b, a < b, a >= b, a <= b */
void analyse_exp_is_relop(node_t *root) {
	analyse_binary_operator(root, CRelop);
}

/*  a == b, a != b */
void analyse_exp_is_eq_or_ne(node_t *root) {
	analyse_binary_operator(root, CRelop);
}

/*  a & b, a | b, a ^ b */
void analyse_exp_is_and_or_xor(node_t *root) {
	analyse_binary_operator(root, CBitop);
}

/*  a && b, a || b */
void analyse_exp_is_logic_and_or(node_t *root) {
	analyse_binary_operator(root, CLogic);
}


/*  a = b */
/*  struct = struct */
void analyse_exp_is_assignop(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	root->dt = exp1->dt;
	root->eni.et.lrv = exp1->eni.et.lrv;

	if(exp1->eni.et.lrv == ExpTypeRightValue)
		error_at(exp1, "expression is not assignable");

	check_type_assignable(exp1->dt, exp2->dt, exp2);
}

void analyse_exp_is_equop(node_t *root) {
	// a += b, a -= b
	// a *= b, a /= b
	// a &= b, a |= b, a ^= b
	node_t *equop = get_child_node_w(root, EQUOP);
	if(equop->production == ADDE
	|| equop->production == SUBE) {
		analyse_binary_operator(root, CAddSub);
	} else if(equop->production == MULTE
		   || equop->production == DIVE
		   || equop->production == MODE) {
		analyse_binary_operator(root, CMultDiv);
	} else {
		analyse_binary_operator(root, CBitop);
	}
}

void analyse_exp_is_comma(node_t *root) {
	analyse_binary_operator(root, 0xFFFF);
}

void analyse_exp_is_qop(node_t *root) {
	// TODO:
	assert(0);
}

void analyse_exp_is_listorlist(node_t *root) {
	root->dt = convert_btype_to_pointer(SpecTypeBad);
}


void analyse_exp_is_badnode(node_t *root) {
	root->dt = convert_btype_to_pointer(SpecTypeBad);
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
	[AST_EnumSpec_is_ENUM_LC_EnumorList_RC] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC] = analyse_enumspec,
	[AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC] = analyse_enumspec,
	[AST_Enumor_is_ID] = analyse_enumor_is_id,
	[AST_Enumor_is_ID_ASSIGNOP_Exp] = analyse_enumor_is_id_assign_exp,

	/* Declaration Specifier */
	[AST_DeclnSpec_is_TypeSpec] = analyse_declnspec_is_typespec,
	[AST_DeclnSpec_is_TypeSpec_DeclnSpec] = analyse_declnspec_is_typespec_declnspec,
	[AST_DeclnSpec_is_TypeQulfr] = analyse_declnspec_is_typequlfr,
	[AST_DeclnSpec_is_TypeQulfr_DeclnSpec] = analyse_declnspec_is_typequlfr_declnspec,

	/* StarList */
	[AST_StarList_is_MULT] = analyse_starlist_is_mult,
	[AST_StarList_is_MULT_TypeQulfrList] = analyse_starlist_is_mult_typequlfrlist,
	[AST_StarList_is_MULT_StarList] = analyse_starlist_is_mult_starlist,
	[AST_StarList_is_MULT_TypeQulfrList_StarList] = analyse_starlist_is_mult_typequlfrlist_starlist,

	/* TypeQulfr */
	[AST_TypeQulfrList_is_TypeQulfr] = analyse_typequlfrlist_is_typequlfr,
	[AST_TypeQulfrList_is_TypeQulfrList_TypeQulfr] = analyse_typequlfrlist_is_typequlfrlist_typequlfr,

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
	[AST_Exp_is_Exp_MOD_Exp] = analyse_exp_is_exp_mult_or_div_exp,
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

void syntax_analysis(node_t *root) {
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


int init_seman() {
	enter_scope();
#ifdef __DEBUG__
	UNIT_TEST_START;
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

		{DeclnSpec, "size_t a;", "unsigned", 4},
		{DeclnSpec, "off_t a;", "int", 4},
		{DeclnSpec, "uint32_t a;", "unsigned", 4},

		{InitorDeclr, "int b;", "int", 4},
		{InitorDeclr, "unsigned b;", "unsigned", 4},
		{InitorDeclr, "long long b;", "long long", 8},
		{InitorDeclr, "signed long b;", "int", 4},

		{TypeName, "int main(){sizeof(int);}", "int", 4},
		{TypeName, "int main(){sizeof(int * );}", "*->int", 4},
		{TypeName, "int main(){sizeof(int (* ));}", "*->int", 4},
		{TypeName, "int main(){sizeof(int ** );}", "*->*->int", 4},
		{TypeName, "int main(){sizeof(int *(* ));}", "*->*->int", 4},
		{TypeName, "int main(){sizeof(int ** []);}", "array(-1, *->*->int)", 4},
		{TypeName, "int main(){sizeof(int *(* []));}", "array(-1, *->*->int)", 4},
		{TypeName, "int main(){sizeof(int ** [2]);}", "array(2, *->*->int)", 8},
		{TypeName, "int main(){sizeof(int *(* [2]));}", "array(2, *->*->int)", 8},
		{TypeName, "int main(){sizeof(int ** [][2]);}", "array(-1, array(2, *->*->int))", 4},
		{TypeName, "int main(){sizeof(int ** [1][2]);}", "array(1, array(2, *->*->int))", 8},
		{TypeName, "int main(){sizeof(int ** [][2][3]);}", "array(-1, array(2, array(3, *->*->int)))", 4},
		{TypeName, "int main(){sizeof(int []);}", "array(-1, int)", 4},
		{TypeName, "int main(){sizeof(int *[]);}", "array(-1, *->int)", 4},
		{TypeName, "int main(){sizeof(int *[][2]);}", "array(-1, array(2, *->int))", 4},
		{TypeName, "int main(){sizeof(int [2]);}", "array(2, int)", 8},

		{TypeName, "int main(){sizeof(int (*)[2]);}", "*->array(2, int)", 4},
		{TypeName, "int main(){sizeof(int (**)[2]);}", "*->*->array(2, int)", 4},
		{TypeName, "int main(){sizeof(int (*)[2][3]);}", "*->array(2, array(3, int))", 4},

		{TypeName, "int main(){sizeof(int * extern *const *);}", "*->*->*->int", 4},
		{TypeName, "int main(){sizeof(int (int, int));}", "int (int, int)"},
		{TypeName, "int main(){sizeof(int (*)(int, float));}", "*->@ int (int, float)", 4},
		{TypeName, "int main(){sizeof(int (*)(int(*p)(float,short), char));}", "*->@ int (*->@ int (float, short), char)", 4},
		{TypeName, "int main(){sizeof(int (**[2])(int, float));}", "array(2, *->*->@ int (int, float))", 8},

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
		{Declr, "int check_dupset(char *dupformat, void *set, size_t len, size_t unitsize, off_t off){}", "int (*->char, *->void, unsigned, unsigned, int)"},


		{DeclnSpec, "struct{};", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union{};", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct{} a;", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union{} a;", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct A{};", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union A{};", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct{int (*func)(int, int);int b;};", "struct:8 {\n  *->@ int (int, int) func:0:32;\n  int b:32:32;\n}"},


		{CompSpec, "struct A {int a, b;};", "struct:8 {\n  int a:0:32, b:32:32;\n}"},
		{CompSpec, "union {int a;int b;};", "union:4 {\n  int a:0:32, b:0:32;\n}"},
		{CompSpec, "union {int a, b;};", "union:4 {\n  int a:0:32, b:0:32;\n}"},
		{CompSpec, "union {int a, b:8, c; int d, e;};", "union:4 {\n  int a:0:32, b:0:8, c:0:32, d:0:32, e:0:32;\n}"},
		{CompSpec, "struct {union {int a, b;}; int y;}x;", "struct:8 {\n  int a:0:32, b:0:32, y:32:32;\n}"},
		{CompSpec, "struct {union {int a; int b;}; int y;}x;", "struct:8 {\n  int a:0:32, b:0:32, y:32:32;\n}"},
		{CompSpec, "struct {struct {int a, b;} x, p; int y;}x;", "struct:20 {\n  struct:8 {\n    int a:0:32, b:32:32;\n  } x:0:64, p:64:64;\n  int y:128:32;\n}"},
		{CompSpec, "struct {union {int a, b;} x; int y;}x;", "struct:8 {\n  union:4 {\n    int a:0:32, b:0:32;\n  } x:0:32;\n  int y:32:32;\n}"},
		{CompSpec, "struct A {int a:8, :8;union{struct{char x:8;} b;char y;} y; int b;};", "struct:7 {\n  int a:0:8;\n  union:1 {\n    struct:1 {\n      char x:0:8;\n    } b:0:8;\n    char y:0:8;\n  } y:16:8;\n  int b:24:32;\n}"},
		{CompSpec, "struct A {int a:8, :8;union{struct{char x;};char y;}; int b;};", "struct:7 {\n  int a:0:8;\n  char x:16:8, y:16:8;\n  int b:24:32;\n}"},
	};

	for(int i = 0; i < sizeof(test_case)/sizeof(test_case[0]); i++){
		logd2("test case #%d:%s\n", i, test_case[i].sample);
		scan_from_string(test_case[i].sample);
		node_t *target = find_child_node_w(astroot, test_case[i].token);
		char *sol = uos_format(target->dt);

		UNIT_TEST_STR_EQUAL(test_case[i].format_string, sol);
		if(test_case[i].width != 0)
			UNIT_TEST_EQUAL(test_case[i].width, target->dt->w);

		reset_action_scope();
	}


	UNIT_TEST_END;
#endif

	extern int scope_depth;
	assert(scope_depth == 0);
	return 0;
}
