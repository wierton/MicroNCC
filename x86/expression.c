#include "emit.h"

static void boolean(uint8_t cc) {
	emit(0x0f, cc, 0xc0, 0x0f, 0xb6, 0xc0); // setcc al; movzx eax,al
}

// Left operand in eax, right operand in ecx. All operations use the
// front end's 32-bit integer model.
static void binary(node_t *op, bool uns) {
	int token = op->token;
	if (token == RELOP || token == EQUOP) token = op->production;
	switch (token) {
	case ADD:
	case ADDE: emit(0x01, 0xc8); break;
	case SUB:
	case SUBE: emit(0x29, 0xc8); break;
	case MULT:
	case MULTE: emit(0x0f, 0xaf, 0xc1); break;
	case DIV:
	case DIVE:
	case MOD:
	case MODE:
		if (uns)
			emit(0x31, 0xd2, 0xf7, 0xf1);
		else
			emit(0x99, 0xf7, 0xf9);
		if (token == MOD || token == MODE) emit(0x89, 0xd0);
		break;
	case AND:
	case ANDE: emit(0x21, 0xc8); break;
	case OR:
	case ORE: emit(0x09, 0xc8); break;
	case XOR:
	case XORE: emit(0x31, 0xc8); break;
	case LSHIFT: emit(0xd3, 0xe0); break;
	case RSHIFT: emit(0xd3, uns ? 0xe8 : 0xf8); break;
	default:
		emit(0x39, 0xc8);
		switch (token) {
		case EQ: boolean(0x94); break;
		case NE: boolean(0x95); break;
		case LT: boolean(uns ? 0x92 : 0x9c); break;
		case LE: boolean(uns ? 0x96 : 0x9e); break;
		case GT: boolean(uns ? 0x97 : 0x9f); break;
		case GE: boolean(uns ? 0x93 : 0x9d); break;
		default: reject(op, "unsupported binary operator\n");
		}
	}
}

static void update(node_t *n, node_t *lhs) {
	bool post = n->child == lhs;
	bool increment = get_child_node(n, INC) != NULL;
	int offset = local_offset(lhs);
	if (post) expression(lhs);
	emit(0xff, increment ? 0x85 : 0x8d);
	word(offset);
	if (!post) expression(lhs);
}

void expression(node_t *n) {
	if (n->production == AST_Exp_is_STRING_LIST) {
		size_t skip = jump();
		size_t start = code.size;
		char *text = VAL_OF(n).string;
		stream_write(&code, text, strlen(text) + 1);
		patch(skip, code.size);
		emit(0x48, 0x8d, 0x05); // lea rax, [rip + literal]
		patch(hole(), start);
		return;
	}
	if ((n->production == AST_Exp_is_Exp_LP_RP || n->production == AST_Exp_is_Exp_LP_ExpList_RP)
	    && (BT_OF(n) == BT_UINT64 || BT_OF(n) == BT_INT64)) {
		call_function(n);
		return;
	}
	node_t *lhs = get_child_node(n, Exp);
	node_t *rhs = get_child_node_with_skip(n, Exp, 1);
	if (!integer(n->dt) && BT_OF(n) != BT_VOID)
		reject(n, "expected a 32-bit integer expression\n");
	switch (n->production) {
	case AST_Exp_is_NUM:
		emit(0xb8);
		word(VAL_OF(n).u32);
		break;
	case AST_Exp_is_ID:
		emit(0x8b, 0x85);
		word(local_offset(n));
		break;
	case AST_Exp_is_Exp_LP_RP:
	case AST_Exp_is_Exp_LP_ExpList_RP: call_function(n); break;
	case AST_Exp_is_TYPE_CAST:
	case AST_Exp_is_LP_TypeName_RP_Exp:
	case AST_Exp_is_ADD_Exp:
	case AST_Exp_is_LP_Exp_RP: expression(lhs); break;
	case AST_Exp_is_SUB_Exp:
		expression(lhs);
		emit(0xf7, 0xd8);
		break;
	case AST_Exp_is_NOT_Exp:
		expression(lhs);
		emit(0xf7, 0xd0);
		break;
	case AST_Exp_is_LNOT_Exp:
		expression(lhs);
		emit(0x85, 0xc0);
		boolean(0x94);
		break;
	case AST_Exp_is_Exp_INC:
	case AST_Exp_is_INC_Exp:
	case AST_Exp_is_Exp_DEC:
	case AST_Exp_is_DEC_Exp: update(n, lhs); break;
	case AST_Exp_is_Exp_ASSIGNOP_Exp:
		expression(rhs);
		emit(0x89, 0x85);
		word(local_offset(lhs));
		break;
	case AST_Exp_is_Exp_COMMA_Exp:
		expression(lhs);
		expression(rhs);
		break;
	case AST_Exp_is_Exp_LAND_Exp:
	case AST_Exp_is_Exp_LOR_Exp: {
		expression(lhs);
		size_t skip = jump_if(n->production == AST_Exp_is_Exp_LOR_Exp);
		expression(rhs);
		patch(skip, code.size);
		emit(0x85, 0xc0);
		boolean(0x95);
		break;
	}
	case AST_Exp_is_Exp_QOP_Exp_COLON_Exp: {
		expression(lhs);
		size_t no = jump_if(false);
		expression(rhs);
		size_t end = jump();
		patch(no, code.size);
		expression(get_child_node_with_skip_w(n, Exp, 2));
		patch(end, code.size);
		break;
	}
	default:
		if (!lhs || !rhs || lhs != n->child || lhs->sibling->sibling != rhs)
			reject(n, "unsupported expression\n");
		expression(lhs);
		emit(0x50);
		depth++;
		expression(rhs);
		emit(0x89, 0xc1, 0x58);
		depth--;
		binary(lhs->sibling, BT_OF(lhs) == BT_UINT32);
		if (n->production == AST_Exp_is_Exp_EQUOP_Exp) {
			emit(0x89, 0x85);
			word(local_offset(lhs));
		}
	}
}
