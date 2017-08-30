#include "front-com.h"

/* firstly need a pool for memory alloc */

/* FIXME:
 *   refactor this module
 * note: finish `refactor_type_system` branch and merge it
 * */

static type_t *basic_type_array = NULL;

void check_duplicity_in_anonymous_uos(uos_field_t *uf) {
	assert(uf->dt->bt == BT_STRUCT || uf->dt->bt == BT_UNION);

	uos_field_t *sub_uf = uf->dt->uf;
	while(sub_uf) {
		if(!sub_uf->id) {
			check_duplicity_in_anonymous_uos(sub_uf);
		} else {
			ident_t *pii = NEW_IDENT(.st_info = 0, .dt = sub_uf->dt, .origin = sub_uf->origin);
			push_unique_ident(sub_uf->id, pii);
		}
		sub_uf = sub_uf->next;
	}
}

void expand_anonymous_member(type_t *dt) {
	assert(dt->bt == BT_STRUCT || dt->bt == BT_UNION);

	uos_field_t *uf = dt->uf;
	uos_field_t **puf = &(dt->uf);
	while(uf) {
		if(uf->id == NULL) {
			type_t *sub_dt = uf->dt;
			assert(sub_dt->bt == BT_STRUCT || sub_dt->bt == BT_UNION);
			uos_field_t *sub_uf = sub_dt->uf;
			*puf = sub_uf;

			while(sub_uf) {
				sub_uf->off += uf->off;

				if(sub_uf->next == NULL) {
					/* puf */
					puf = &(sub_uf->next);
					sub_uf->next = uf->next;
					/* exit loop */
					break;
				} else {
					sub_uf = sub_uf->next;
				}
			}
		} else {
			/* puf */
			puf = &(uf->next);
		}

		uf = uf->next;
	}
}

//
//----------------------------------------------------------------
//
void backfill_uos_offset(type_t *dt) {
	/*
	 * uf->bw: retrict of length in bits
	 */
	if(dt->bt == BT_STRUCT) {
		uint32_t offset = 0;
		uos_field_t *uf = dt->uf;
		while(uf) {
			if(uf->bw > 0) {
				/* is bit-field */
				if(is_split_by_word(offset, offset + uf->bw - 1))
					offset = align_to_word(offset);
			} else {
				/* normal field */
				uf->bw = uf->dt->w * 8;
				offset = align_to_nearest_width_by(offset, uf->bw);
			}

			uf->off = offset;

			offset += uf->bw;

			uf = uf->next;
		}

		dt->w = align_to_nearest_width(offset) / BYTE_BITS;
	} else if(dt->bt == BT_UNION) {
		size_t size = 0;
		uos_field_t *uf = dt->uf;
		while(uf) {
			if(uf->bw == 0) uf->bw = uf->dt->w * 8;

			if(uf->bw > size) size = uf->bw;

			uf->off = 0;

			uf = uf->next;
		}

		dt->w = align_to_nearest_width(size) / BYTE_BITS;
	} else {
		assert(0);
	}
}

//
//----------------------------------------------------------------
//
int backfill_typesize(type_t *dt) {
	if(!dt) return 0;

	if(dt->bt == BT_POINTER) {
		dt->w = get_width_of_btype(BT_POINTER);
		backfill_typesize(dt->dt);
	} else if(dt->bt == BT_ARRAY) {
		int w = backfill_typesize(dt->dt);
		if(dt->dim > 0)
			dt->w = w * dt->dim;
		else
			dt->w = get_width_of_btype(BT_POINTER);
	} else if(dt->bt == BT_FUNCTION) {
		dt->w = get_width_of_btype(BT_POINTER);
		backfill_typesize(dt->ret);
	} else if(dt->bt == BT_STRUCT) {
	} else if(dt->bt == BT_UNION) {
	} else {
		dt->w = get_width_of_btype(dt->bt);
	}

	return dt->w;
}


//
//----------------------------------------------------------------
//
type_t *convert_string_type_to_pointer(char *string) {
	type_t *dt = new_type();
	dt->bt = BT_ARRAY;
	dt->dim = strlen(string) + 1;
	dt->dt = convert_btype_to_pointer(BT_INT8);
	return dt;
}


//
//----------------------------------------------------------------
//
type_t *convert_btype_to_pointer(uint32_t bt) {
	if(bt >= BT_SEPARATOR) return NULL;
	return &basic_type_array[bt];
}

//
//----------------------------------------------------------------
//
int convert_ctype2type(int ct) {
	if(ct & CT_LONGLONG)
		ct &= ~CT_LONG;
	switch(ct) {
		case CT_SIGNED | CT_LONG:
			return BT_INT32;
		case CT_UNSIGNED | CT_LONG:
			return BT_UINT32;
		case CT_SIGNED | CT_LONGLONG:
			return BT_INT64;
		case CT_UNSIGNED | CT_LONGLONG:
			return BT_UINT64;
		case CT_SIGNED | CT_SHORT:
			return BT_INT16;
		case CT_UNSIGNED | CT_SHORT:
			return BT_UINT16;
		case CT_SIGNED | CT_CHAR:
			return BT_INT8;
		case CT_UNSIGNED | CT_CHAR:
			return BT_UINT8;
		case CT_SIGNED | CT_INT:
			return BT_INT32;
		case CT_UNSIGNED | CT_INT:
			return BT_UINT32;
		case CT_SIGNED | CT_LONGLONG | CT_INT:
			return BT_INT64;
		case CT_UNSIGNED | CT_LONGLONG | CT_INT:
			return BT_UINT64;
		case CT_LONG | CT_INT:
			return BT_INT32;
		case CT_LONGLONG:
			return BT_INT64;
		case CT_LONGLONG | CT_INT:
			return BT_INT64;
		case CT_LONG | CT_DOUBLE:
			return BT_FLOAT64;
		case CT_INT | CT_SHORT:
			return BT_INT16;
		case CT_INT | CT_SHORT | CT_UNSIGNED:
			return BT_UINT16;
	}
	return -1;
}

//
//----------------------------------------------------------------
//
static size_t btype_width[NR_BT] = {
	[BT_INT8]     = 1,
	[BT_UINT8]    = 1,
	[BT_INT16]    = 2,
	[BT_UINT16]   = 2,
	[BT_INT32]    = 4,
	[BT_UINT32]   = 4,
	[BT_INT64]    = 8,
	[BT_UINT64]   = 8,
	[BT_FLOAT32]  = 4,
	[BT_FLOAT64]  = 8,
	[BT_INT]      = 4,
	[BT_FLOAT]    = 4,
	[BT_VOID]     = 4,
	[BT_BAD]      = 1,
	[BT_UNKNOWN]  = 1,
	[BT_POINTER]  = 4,
	[BT_FUNCTION] = 4,
};

//
//----------------------------------------------------------------
//
static const char *btype_format_d_string[] = {
	[BT_INT]     = "int",
	[BT_FLOAT]   = "float",
	[BT_INT8]    = "char",
	[BT_UINT8]   = "unsigned char",
	[BT_INT16]   = "short",
	[BT_UINT16]  = "unsigned short",
	[BT_INT32]   = "int",
	[BT_UINT32]  = "unsigned",
	[BT_INT64]   = "long long",
	[BT_UINT64]  = "unsigned long long",
	[BT_FLOAT32] = "float",
	[BT_FLOAT64] = "double",
	[BT_VOID]    = "void",
	[BT_BAD]     = "<TypeBad>",
	[BT_UNKNOWN] = "<TypeUnknown>",
};

//
//----------------------------------------------------------------
//
size_t get_width_of_btype(uint32_t bt) {
	assert(bt < sizeof(btype_width) / sizeof(btype_width[0]));
	return btype_width[bt];
}

static int type_relations[NR_BT][NR_BT];

//
//----------------------------------------------------------------
//
void construct_type_relations() {
	for(int i = BT_INT8; i <= BT_FLOAT64; i++) {
		for(int j = BT_INT8; j <= BT_FLOAT64; j++) {
			type_relations[i][j] = TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_BITOP | TR_RELOP | TR_LOGIC;
			if(i <= j) type_relations[i][j] |= TR_LESS_ACCURATE;
			if(i >= j) type_relations[i][j] |= TR_MORE_ACCURATE;
		}
	}

	for(int i = BT_INT8; i <= BT_FLOAT64; i++) {
		/* float and/or bit */
		type_relations[i][BT_FLOAT] &= ~TR_BITOP;
		type_relations[BT_FLOAT][i] &= ~TR_BITOP;
		type_relations[i][BT_FLOAT32] &= ~TR_BITOP;
		type_relations[BT_FLOAT32][i] &= ~TR_BITOP;
		type_relations[i][BT_FLOAT64] &= ~TR_BITOP;
		type_relations[BT_FLOAT64][i] &= ~TR_BITOP;
	}

	for(int i = BT_INT8; i <= BT_UINT64; i++) {
		/* ptr op bit */
		type_relations[i][BT_POINTER] |= TR_ASSIGN | TR_ADD_SUB | TR_RELOP | TR_LOGIC;
		type_relations[BT_POINTER][i] |= TR_ASSIGN | TR_ADD_SUB | TR_RELOP | TR_LOGIC;
		type_relations[i][BT_FUNCTION] |= TR_ASSIGN | TR_ADD_SUB | TR_RELOP | TR_LOGIC;
		type_relations[BT_FUNCTION][i] |= TR_ADD_SUB | TR_RELOP | TR_LOGIC;
		/* integer constant op int */
		type_relations[BT_INT][i] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_BITOP | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
		type_relations[i][BT_INT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_BITOP | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
		/* float constant op int */
		type_relations[BT_FLOAT][i] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_MORE_ACCURATE;
		type_relations[i][BT_FLOAT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE;
	}


	for(int i = BT_FLOAT32; i <= BT_FLOAT64; i++) {
		/* integer constant op float */
		type_relations[BT_INT][i] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
		type_relations[i][BT_INT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
		/* float constant op float */
		type_relations[BT_FLOAT][i] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
		type_relations[i][BT_FLOAT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
	}

	type_relations[BT_INT][BT_INT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_BITOP | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;
	type_relations[BT_FLOAT][BT_INT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_MORE_ACCURATE;
	type_relations[BT_INT][BT_FLOAT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE;
	type_relations[BT_FLOAT][BT_FLOAT] |= TR_ASSIGN | TR_ADD_SUB | TR_MUL_DIV | TR_RELOP | TR_LOGIC | TR_LESS_ACCURATE | TR_MORE_ACCURATE;

	type_relations[BT_POINTER][BT_FUNCTION] = TR_ASSIGN | TR_RELOP | TR_LOGIC;
	type_relations[BT_FUNCTION][BT_POINTER] = TR_RELOP | TR_LOGIC;
}

//
//----------------------------------------------------------------
//
int get_type_relation(int btA, int btB) {
	if(btA < NR_BT && btB < NR_BT) {
		return type_relations[btA][btB];
	}
	return 0;
}

/*
 * function:
 *   return a new spec pointer point to a clean spec element
 */
type_t *new_type() {
	return (type_t *) zalloc(sizeof(type_t));
}

//
//----------------------------------------------------------------
//
type_t *new_btype(int bt) {
	type_t *dt = new_type();
	dt->bt = bt;
	dt->w = get_width_of_btype(bt);
	return dt;
}


//
//----------------------------------------------------------------
//
uos_field_t *find_member(type_t *dt, char *id) {
	assert(dt->bt == BT_STRUCT || dt->bt == BT_UNION);

	uos_field_t *uf = dt->uf;
	logd2("upper caller tries to find member identifier '%s' in data type:\n %s\n", id, uos_format_d(dt));

	while(uf) {
		if(uf->id == NULL) {
			/* anonymous struct and anonymous union */
			uos_field_t *tuf = find_member(uf->dt, id);
			return tuf;
		} else if(strcmp(uf->id, id) == 0) {
			logd2("identifier '%s' exists in searched type\n", id);
			return uf;
		}

		uf = uf->next;
	}

	logd2("identifier '%s' doesn't exist in searched type\n", id);
	return NULL;
}

//
//----------------------------------------------------------------
//
/* 0:compatible, 1:need implicit type conversion -1:incompatible */
int type_compatibility_between(type_t *dt1, type_t *dt2) {
	assert(dt1 && dt2);

	if(dt1 == dt2) return true;

	int rel = get_type_relation(dt1->bt, dt2->bt);
	if((rel & TR_EQUAL_ACCURATE) == TR_EQUAL_ACCURATE)
		return 0;
	else if(rel & TR_ASSIGN)
		return 1;
	else
		return -1;
}

//
//----------------------------------------------------------------
/* can assigned to each other without implicit conversion */
int is_type_equivalent(type_t *dt1, type_t *dt2) {
	assert(dt1 && dt2);

	if(dt1 == dt2) return true;
	if(dt1->bt != dt2->bt) return false;

	if(dt1->bt == BT_POINTER) {
		return is_type_equivalent(dt1->dt, dt2->dt);
	} else if(dt1->bt == BT_ARRAY) {
		if(dt1->dim != dt2->dim)
			return false;
		return is_type_equivalent(dt1->dt, dt2->dt);
	}

	return false;
}


/* @dtA: type A
 * @dtB: type B
 * @return:
 *   -1 means un equal
 *   0 means equal
 *   TR_LESS_ACCURATE
 *   TR_MORE_ACCURATE
 *
 */
int compare_type(type_t *dtA, type_t *dtB) {
	assert(dtA && dtB);

	int rel = get_type_relation(dtA->bt, dtB->bt);
	if(rel == 0) {
		if(dtA == dtB)
			return 0;
		else
			return -1;
	} else {
		return rel;
	}
}

/* only for debugging */
char *type_format_d(type_t *type) {
	if(!type) return "<NullType>";
#ifndef DEBUG
	if(type->format_string) return type->format_string;
#endif
	if(type->bt == BT_STRUCT) {
		type->format_string = sformat("struct %s", type->uos_name);
		return type->format_string;
	}else if(type->bt == BT_UNION){
		type->format_string = sformat("union %s", type->uos_name);
		return type->format_string;
	}else if(type->bt < BT_SEPARATOR) {
		type->format_string = (char*)btype_format_d_string[type->bt];
		return type->format_string;
	}

	int fs_len = 0;
	char *format_string = get_memory_pointer();

	if(type->bt == BT_FUNCTION)	{
		push_bstream_state(fs_len + 1);
		char *ret_format = type_format_d(type->ret);
		pop_bstream_state();
		fs_len += sprintf(format_string + fs_len, "%s (", ret_format);

		func_arg_t *fa = type->fa;
		while(fa) {
			push_bstream_state(fs_len);
			char *arg_format = type_format_d(fa->dt);
			pop_bstream_state();


			if(fa->next)
				fs_len += sprintf(format_string + fs_len, "%s, ", arg_format);
			else
				fs_len += sprintf(format_string + fs_len, "%s", arg_format);
			fa = fa->next;
		}
		fs_len += sprintf(format_string + fs_len, ")");
	} else if(type->bt == BT_POINTER) {
		push_bstream_state(fs_len + 1);
		char *dt_format = type_format_d(type->dt);
		pop_bstream_state();

		if(type->dt && type->dt->bt == BT_FUNCTION) {
			fs_len += sprintf(format_string + fs_len, "*->@ %s", dt_format);
		} else {
			fs_len += sprintf(format_string + fs_len, "*->%s", dt_format);
		}
	} else if(type->bt == BT_ARRAY) {
		push_bstream_state(fs_len + 1);
		char *dt_format = type_format_d(type->dt);
		pop_bstream_state();

		fs_len += sprintf(format_string + fs_len, "array(%d, %s)", type->dim, dt_format);
	}

	type->format_string = require_memory(fs_len + 1);

	return type->format_string;
}

/* only for debugging */
char *uos_format_d(type_t *type) {
	static int call_depth = 0;
	char *tab = strmul(" ", 2 * call_depth);
	if(!type) return "<NullType>";
	if(type->bt == BT_STRUCT
	|| type->bt == BT_UNION) {
		int buf_len = 0;
		char *buf = get_memory_pointer();
		bool is_union = (type->bt == BT_UNION);
		buf_len += sprintf(buf + buf_len, "%s%s:%d {\n",
					tab, is_union ? "union" : "struct", type->w);
		call_depth ++;
		type_t *old_type = NULL;
		uos_field_t *uf = type->uf;
		while(uf) {
			if(uf->dt != old_type) {
				push_bstream_state(strlen(buf) + 1);
				char *uos_type = uos_format_d(uf->dt);
				pop_bstream_state();

				if(uf == type->uf)
					buf_len += sprintf(buf + buf_len,
							"%s %s:%d:%lu",
							uos_type, uf->id, uf->off, uf->bw);
				else
					buf_len += sprintf(buf + buf_len,
							";\n%s %s:%d:%lu",
							uos_type, uf->id, uf->off, uf->bw);
			}else{
				buf_len += sprintf(buf + buf_len,
						", %s:%d:%lu",
						uf->id, uf->off, uf->bw);
			}
			old_type = uf->dt;
			uf = uf->next;
		}
		call_depth --;
		buf_len += sprintf(buf + buf_len, ";\n%s}", tab);
		return require_memory(buf_len + 1);
	}else{
		char *type_s = type_format_d(type);
		return sformat("%s%s", tab, type_s);
	}
	free(tab);

	return NULL;
}


bool check_type_if_equivalent(type_t *dt1, type_t *dt2) {
	if(dt1 == dt2) return true;

	if(dt1->bt != dt2->bt) return false;

	if(dt1->bt == BT_POINTER) {
		return check_type_if_equivalent(dt1->dt, dt2->dt);
	} else if(dt1->bt == BT_ARRAY) {
		if(dt1->dim != dt2->dim)
			return false;
		return check_type_if_equivalent(dt1->dt, dt2->dt);
	} else if(dt1->bt == BT_FUNCTION) {
		ASSERT(0, "should not appear, check it!\n");
	}

	return false;
}

//
//----------------------------------------------------------------
/* node1 assignop node2 */
bool check_type_if_assignable(type_t *dt1, type_t *dt2, node_t *location) {
	int rel = get_type_relation(dt1->bt, dt2->bt);
	
	/* basic value type */
	if((rel & TR_EQUAL_ACCURATE) == TR_EQUAL_ACCURATE) {
		/* do nothing */
		return true;
	} else if(rel & TR_EQUAL_ACCURATE) {
		warning_at(location, "implicit conversion from '%s' to '%s'", type_format_d(dt2), type_format_d(dt1));
		return true;
	} else if(rel & TR_ASSIGN) {
		/* number op pointer */
		warning_at(location, "implicit conversion from '%s' to '%s'", type_format_d(dt2), type_format_d(dt1));
		return true;
	} else if(dt2->bt == BT_BAD) {
		/* do nothing */
		return false;
	}
	
	/* pointer */
	if(dt1->bt == BT_POINTER && dt2->bt == BT_FUNCTION) {
		if(check_type_if_equivalent(dt1->dt, dt2)) {
			/* do nothing */
		} else {
			warning_at(location, "initialization from incompatible pointer type");
		}
	} else if(dt1->bt == BT_POINTER && dt2->bt == BT_ARRAY) {
		if(check_type_if_equivalent(dt1->dt, dt2->dt)) {
			/* do nothing */
		} else {
			warning_at(location, "initialization from incompatible pointer type");
		}
	} else if(dt1->bt == BT_ARRAY) {
		error_at(location, "assignment to expression with array type");
		return false;
	} else if(dt1->bt == BT_FUNCTION) {
		error_at(location, "lvalue required as left operand of assignment");
		return false;
	} else if(check_type_if_equivalent(dt1, dt2)) {
	} else {
		error_at(location, "type mismatched for assignment");
		return false;
	}

	return true;
}


//
//---------------------------------------------------------------
//
char *uos_to_string(bool is_union) {
	return is_union ? "union" : "struct";
}

char *uos_space_to_string(bool is_union) {
	return is_union ? "union " : "struct ";
}


/* function:
 *   return the basic size of bt
 */

void reset_btarr_state() {
	for(int i = 0; i < BT_SEPARATOR; i++) {
		basic_type_array[i].bt = i;
		basic_type_array[i].w = btype_width[i];
	}
}


void free_module_type() {
	free(basic_type_array);
}

void init_type() {
	basic_type_array = zalloc(sizeof(type_t) * BT_SEPARATOR);

	construct_type_relations();

	reset_btarr_state();

#ifdef DEBUG
	UNIT_TEST_START;

	for(int i = 0; i < BT_SEPARATOR; i++) {
		type_t *type = convert_btype_to_pointer(i);
		UNIT_TEST_EQUAL(type->bt, i);
		UNIT_TEST_EQUAL(type->w, btype_width[i]);
	}

	UNIT_TEST_END;

#endif
}
