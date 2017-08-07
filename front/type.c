#include "front-com.h"

//firstly need a pool for memory alloc

#define MAX_SIZE 1000000

static type_t *basic_type_array = NULL;

void print_spec(type_t *type);
type_t *register_type_declnspec(node_t *root);


//
//----------------------------------------------------------------
//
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

//
//----------------------------------------------------------------
//
type_t *convert_btype_to_pointer(uint32_t bt) {
	if(bt >= SpecBTSeparator) return NULL;
	return &basic_type_array[bt];
}

//
//----------------------------------------------------------------
//
int convert_ctype2type(int ct) {
	if(ct & CombineTypeLongLong)
		ct &= ~CombineTypeLong;
	switch(ct) {
		case CombineTypeSigned | CombineTypeLong:
			return SpecTypeInt32;
		case CombineTypeUnsigned | CombineTypeLong:
			return SpecTypeUint32;
		case CombineTypeSigned | CombineTypeLongLong:
			return SpecTypeInt64;
		case CombineTypeUnsigned | CombineTypeLongLong:
			return SpecTypeUint64;
		case CombineTypeSigned | CombineTypeShort:
			return SpecTypeInt16;
		case CombineTypeUnsigned | CombineTypeShort:
			return SpecTypeUint16;
		case CombineTypeSigned | CombineTypeChar:
			return SpecTypeInt8;
		case CombineTypeUnsigned | CombineTypeChar:
			return SpecTypeUint8;
		case CombineTypeSigned | CombineTypeInt:
			return SpecTypeInt32;
		case CombineTypeUnsigned | CombineTypeInt:
			return SpecTypeUint32;
		case CombineTypeSigned | CombineTypeLongLong | CombineTypeInt:
			return SpecTypeInt64;
		case CombineTypeUnsigned | CombineTypeLongLong | CombineTypeInt:
			return SpecTypeUint64;
		case CombineTypeLong | CombineTypeInt:
			return SpecTypeInt32;
		case CombineTypeLongLong:
			return SpecTypeInt64;
		case CombineTypeLongLong | CombineTypeInt:
			return SpecTypeInt64;
		case CombineTypeLong | CombineTypeDouble:
			return SpecTypeFloat64;
		case CombineTypeInt | CombineTypeShort:
			return SpecTypeInt16;
		case CombineTypeInt | CombineTypeShort | CombineTypeUnsigned:
			return SpecTypeUint16;
	}
	return -1;
}

//
//----------------------------------------------------------------
//
static size_t btype_width[] = {
	[SpecTypeInt8] = 1,
	[SpecTypeUint8] = 1,
	[SpecTypeInt16] = 2,
	[SpecTypeUint16] = 2,
	[SpecTypeInt32] = 4,
	[SpecTypeUint32] = 4,
	[SpecTypeInt64] = 8,
	[SpecTypeUint64] = 8,
	[SpecTypeFloat32] = 4,
	[SpecTypeFloat64] = 8,
	[SpecTypeString] = 4,
	[SpecTypeVoid] = 4,
	[SpecTypeBad] = 1,
	[SpecTypeUnknown] = 1,
#ifdef __32__
	[SpecTypePointer] = 4,
#elif defined(__64__)
	[SpecTypePointer] = 8,
#else
#	error "unknown word size"
#endif
};

//
//----------------------------------------------------------------
//
static const char *btype_format_string[] = {
	[SpecTypeInt] = "int",
	[SpecTypeFloat] = "float",
	[SpecTypeInt8] = "char",
	[SpecTypeUint8] = "unsigned char",
	[SpecTypeInt16] = "short",
	[SpecTypeUint16] = "unsigned short",
	[SpecTypeInt32] = "int",
	[SpecTypeUint32] = "unsigned",
	[SpecTypeInt64] = "long long",
	[SpecTypeUint64] = "unsigned long long",
	[SpecTypeFloat32] = "float",
	[SpecTypeFloat64] = "double",
	[SpecTypeVoid] = "void",
	[SpecTypeBad] = "<TypeBad>",
	[SpecTypeUnknown] = "<TypeUnknown>",
};

//
//----------------------------------------------------------------
//
size_t get_width_of_btype(uint32_t bt) {
	assert(bt < sizeof(btype_width) / sizeof(btype_width[0]));
	return btype_width[bt];
}

#define TYPE_CNT SpecTypeEnd

static int type_relations[TYPE_CNT][TYPE_CNT];

//
//----------------------------------------------------------------
//
void construct_type_relations() {
	for(int i = SpecTypeInt8; i <= SpecTypeFloat64; i++) {
		for(int j = SpecTypeInt8; j <= SpecTypeFloat64; j++) {
			type_relations[i][j] = CAssign | CAddSub | CMultDiv | CBitop | CRelop | CLogic;
			if(i <= j) type_relations[i][j] |= CLessAccurate;
			if(i >= j) type_relations[i][j] |= CMoreAccurate;
		}
	}

	for(int i = SpecTypeInt8; i <= SpecTypeFloat64; i++) {
		// float and/or bit
		type_relations[i][SpecTypeFloat32] &= ~CBitop;
		type_relations[SpecTypeFloat32][i] &= ~CBitop;
		type_relations[i][SpecTypeFloat64] &= ~CBitop;
		type_relations[SpecTypeFloat64][i] &= ~CBitop;
	}

	for(int i = SpecTypeInt8; i <= SpecTypeUint64; i++) {
		// ptr op bit
		type_relations[i][SpecTypePointer] |= CAssign | CAddSub | CRelop | CLogic;
		type_relations[SpecTypePointer][i] |= CAssign | CAddSub | CRelop | CLogic;
		type_relations[i][SpecTypeFunction] |= CAssign | CAddSub | CRelop | CLogic;
		type_relations[SpecTypeFunction][i] |= CAssign | CAddSub | CRelop | CLogic;
		type_relations[i][SpecTypeString] |= CAssign | CAddSub | CRelop | CLogic;
		type_relations[SpecTypeString][i] |= CAssign | CAddSub | CRelop | CLogic;
		// integer constant op int
		type_relations[SpecTypeInt][i] |= CAssign | CAddSub | CMultDiv | CBitop | CRelop | CLogic | CLessAccurate | CMoreAccurate;
		type_relations[i][SpecTypeInt] |= CAssign | CAddSub | CMultDiv | CBitop | CRelop | CLogic | CLessAccurate | CMoreAccurate;
		// float constant op int
		type_relations[SpecTypeFloat][i] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CMoreAccurate;
		type_relations[i][SpecTypeFloat] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CLessAccurate;
	}


	for(int i = SpecTypeFloat32; i <= SpecTypeFloat64; i++) {
		// integer constant op float
		type_relations[SpecTypeInt][i] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CLessAccurate | CMoreAccurate;
		type_relations[i][SpecTypeInt] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CLessAccurate | CMoreAccurate;
		// float constant op float
		type_relations[SpecTypeFloat][i] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CLessAccurate | CMoreAccurate;
		type_relations[i][SpecTypeFloat] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CLessAccurate | CMoreAccurate;
	}

	type_relations[SpecTypeInt][SpecTypeInt] |= CAssign | CAddSub | CMultDiv | CBitop | CRelop | CLogic | CLessAccurate | CMoreAccurate;
	type_relations[SpecTypeFloat][SpecTypeInt] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CMoreAccurate;
	type_relations[SpecTypeInt][SpecTypeFloat] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CMoreAccurate;
	type_relations[SpecTypeFloat][SpecTypeFloat] |= CAssign | CAddSub | CMultDiv | CRelop | CLogic | CLessAccurate | CMoreAccurate;

	int ptr[] = {SpecTypePointer, SpecTypeFunction, SpecTypeString};
	for(int i = 0; i < sizeof(ptr) / sizeof(int); i++) {
		type_relations[ptr[i]][SpecTypePointer] |= CAssign | CRelop | CLogic;
		type_relations[SpecTypePointer][ptr[i]] |= CAssign | CRelop | CLogic;
		type_relations[ptr[i]][SpecTypeFunction] |= CAssign | CRelop | CLogic;
		type_relations[SpecTypeFunction][ptr[i]] |= CAssign | CRelop | CLogic;
		type_relations[ptr[i]][SpecTypeString] |= CAssign | CRelop | CLogic;
		type_relations[SpecTypeString][ptr[i]] |= CAssign | CRelop | CLogic;
	}
}

//
//----------------------------------------------------------------
//
int get_type_relation(int btA, int btB) {
	if(btA < TYPE_CNT && btB < TYPE_CNT) {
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
	uos_field_t *uf = dt->uf;
	logd2("upper caller tries to find member identifier '%s' in data type:\n %s\n", id, uos_format(dt));

	while(uf) {
		if(strcmp(uf->id, id) == 0) {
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
	if((rel & CEqualAccurate) == CEqualAccurate)
		return 0;
	else if(rel & CAssign)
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

	if(dt1->bt == SpecTypePointer) {
		return is_type_equivalent(dt1->dt, dt2->dt);
	} else if(dt1->bt == SpecTypeArray) {
		if(dt1->dim != dt2->dim)
			return false;
		return is_type_equivalent(dt1->dt, dt2->dt);
	}

	return false;
}

int is_structural_equivalent(type_t *dt1, type_t *dt2) {
	if(!dt1 || !dt2) return false;
	if(dt1 == dt2) return true;
	if(dt1->bt != dt2->bt) return false;

	if(dt1->bt == SpecTypeStruct || dt1->bt == SpecTypeUnion) {
		uos_field_t *uf1 = dt1->uf;
		uos_field_t *uf2 = dt2->uf;

		while(uf1 && uf2) {
			if(!is_structural_equivalent(uf1->dt, uf2->dt))
				return false;
			uf1 = uf1->next;
			uf2 = uf2->next;
		}

		if(!uf1 && uf2)
			return false;
		else if(uf1 && !uf2)
			return false;
		else
			return true;
	} else if(dt1->bt == SpecTypeArray) {
		return dt1->dim == dt2->dim;
	} else if(dt1->bt == SpecTypePointer) {
		return is_structural_equivalent(dt1, dt2);
	} else {
		return true;
	}
}

/* @dtA: type A
 * @dtB: type B
 * @return:
 *   -1 means un equal
 *   0 means equal
 *   CLessAccurate
 *   CMoreAccurate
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

/* IN[0]: struct tagtype_t *
 *   type pointer
 * OUT[0]:char *
 *   string pointer
 * function:
 *   format given type to string
 */
char *type_format(type_t *type) {
	if(!type) return "<NullType>";
#ifndef __DEBUG__
	if(type->format_string) return type->format_string;
#endif
	if(type->bt == SpecTypeStruct) {
		type->format_string = sformat("struct %s", type->uos_name);
		return type->format_string;
	}else if(type->bt == SpecTypeUnion){
		type->format_string = sformat("union %s", type->uos_name);
		return type->format_string;
	}else if(type->bt < SpecBTSeparator) {
		type->format_string = (char*)btype_format_string[type->bt];
		return type->format_string;
	}

	int fs_len = 0;
	char *format_string = get_memory_pointer();

	if(type->bt == SpecTypeFunction)	{
		push_bstream_state(fs_len + 1);
		char *ret_format = type_format(type->ret);
		pop_bstream_state();
		fs_len += sprintf(format_string + fs_len, "%s (", ret_format);

		func_arg_t *fa = type->fa;
		while(fa) {
			push_bstream_state(fs_len);
			char *arg_format = type_format(fa->dt);
			pop_bstream_state();


			if(fa->next)
				fs_len += sprintf(format_string + fs_len, "%s, ", arg_format);
			else
				fs_len += sprintf(format_string + fs_len, "%s", arg_format);
			fa = fa->next;
		}
		fs_len += sprintf(format_string + fs_len, ")");
	} else if(type->bt == SpecTypePointer) {
		push_bstream_state(fs_len + 1);
		char *dt_format = type_format(type->dt);
		pop_bstream_state();

		if(type->dt && type->dt->bt == SpecTypeFunction) {
			fs_len += sprintf(format_string + fs_len, "*->@ %s", dt_format);
		} else {
			fs_len += sprintf(format_string + fs_len, "*->%s", dt_format);
		}
	} else if(type->bt == SpecTypeArray) {
		push_bstream_state(fs_len + 1);
		char *dt_format = type_format(type->dt);
		pop_bstream_state();

		fs_len += sprintf(format_string + fs_len, "array(%d, %s)", type->dim, dt_format);
	}

	type->format_string = require_memory(fs_len + 1);

	return type->format_string;
}

char *uos_format(type_t *type) {
	static int call_depth = 0;
	char *tab = strmul(" ", 2 * call_depth);
	if(!type) return "<NullType>";
	if(type->bt == SpecTypeStruct
	|| type->bt == SpecTypeUnion) {
		int buf_len = 0;
		char *buf = get_memory_pointer();
		bool is_union = (type->bt == SpecTypeUnion);
		buf_len += sprintf(buf + buf_len, "%s%s:%d {\n",
					tab, is_union ? "union" : "struct", type->w);
		call_depth ++;
		type_t *old_type = NULL;
		uos_field_t *uf = type->uf;
		while(uf) {
			if(uf->dt != old_type) {
				push_bstream_state(strlen(buf) + 1);
				char *uos_type = uos_format(uf->dt);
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
		char *type_s = type_format(type);
		return sformat("%s%s", tab, type_s);
	}
	free(tab);

	return NULL;
}


//
//----------------------------------------------------------------
/* node1 assignop node2 */
void check_type_assignable(type_t *dt1, type_t *dt2, node_t *location) {
	int rel = get_type_relation(BT_OF(dt1), BT_OF(dt2));
	// printf("%s, %s\n", type_format(dt), type_format(node->dt));
	
	if((rel & CEqualAccurate) == CEqualAccurate) {
		// do nothing
	} else if(rel & CEqualAccurate) {
		warning_at(location, "implicit conversion from '%s' to '%s'", type_format(dt2), type_format(dt1));
	} else if(rel & CAssign) {
		logC(VT_COLOR_WHITE, "%s:%d: check it, may be a bug\n", __func__, __LINE__);
		warning_at(location, "implicit conversion from '%s' to '%s'", type_format(dt2), type_format(dt1));
	} else if(dt1 == dt2) {
		// do nothing
	} else if(is_structural_equivalent(dt1, dt2)) {
		warning_at(location, "use of structural equivalence is not suggested");
	} else {
		error_at(location, "type mismatched for assignment");
	}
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
	for(int i = 0; i < SpecBTSeparator; i++) {
		basic_type_array[i].bt = i;
		basic_type_array[i].w = btype_width[i];
	}

	/* char* vs. string */
	basic_type_array[SpecTypeString].bt = SpecTypePointer;
	basic_type_array[SpecTypeString].dt = &basic_type_array[SpecTypeInt8];
}


void free_module_type() {
	free(basic_type_array);
}

void init_spec() {
	basic_type_array = zalloc(sizeof(type_t) * SpecBTSeparator);

	construct_type_relations();

	reset_btarr_state();

#ifdef __DEBUG__
	UNIT_TEST_START;

	for(int i = 0; i < SpecBTSeparator; i++) {
		type_t *type = convert_btype_to_pointer(i);
		if(i != SpecTypeString){
			UNIT_TEST_EQUAL(type->bt, i);
			UNIT_TEST_EQUAL(type->w, btype_width[i]);
		}else{
			UNIT_TEST_EQUAL(type->bt, SpecTypePointer);
			UNIT_TEST_EQUAL(type->dt->bt, SpecTypeInt8);
		}
	}

	UNIT_TEST_END;

#endif
}
