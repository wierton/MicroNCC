#include "o32.h"

// Left operand in t0, right operand in v0. Results always land in v0.
static void binary(node_t *op, bool uns) {
	int token = op->token;
	if (token == EQUOP || token == RELOP) token = op->production;
	switch (token) {
	case ADD:
	case ADDE: regop(0x21, V0, T0, V0); break;
	case SUB:
	case SUBE: regop(0x23, V0, T0, V0); break;
	case MULT:
	case MULTE:
		regop(0x19, ZERO, T0, V0);
		regop(0x12, V0, ZERO, ZERO);
		break;
	case DIV:
	case DIVE:
	case MOD:
	case MODE:
		regop(uns ? 0x1b : 0x1a, ZERO, T0, V0);
		regop(token == MOD || token == MODE ? 0x10 : 0x12, V0, ZERO, ZERO);
		break;
	case AND:
	case ANDE: regop(0x24, V0, T0, V0); break;
	case OR:
	case ORE: regop(0x25, V0, T0, V0); break;
	case XOR:
	case XORE: regop(0x26, V0, T0, V0); break;
	case LSHIFT: regop(4, V0, V0, T0); break;
	case RSHIFT: regop(uns ? 6 : 7, V0, V0, T0); break;
	case EQ:
	case NE:
		regop(0x26, V0, T0, V0);
		if (token == EQ)
			imm(11, V0, V0, 1);
		else
			regop(0x2b, V0, ZERO, V0);
		break;
	case LT:
	case GT:
	case LE:
	case GE: {
		bool invert = token == LE || token == GE;
		bool reverse = token == GT || token == LE;
		regop(uns ? 0x2b : 0x2a, V0, reverse ? V0 : T0, reverse ? T0 : V0);
		if (invert) imm(14, V0, V0, 1);
		break;
	}
	default: reject(op, "unsupported binary operator\n");
	}
}

static void string_literal(char *s) {
	size_t skip = jump();
	uint32_t addr = TEXT_BASE + mips_text.size;
	stream_write(&mips_text, s, strlen(s) + 1);
	while (mips_text.size % 4)
		stream_zwrite(&mips_text, 1);
	patch(skip, mips_text.size);
	load_imm(V0, addr);
}

void mips_expression(node_t *n) {
	if (n->production == AST_Exp_is_STRING_LIST) {
		string_literal(VAL_OF(n).string);
		return;
	}
	if (!scalar(n->dt) && BT_OF(n) != BT_VOID)
		reject(n, "expected a 32-bit integer or pointer expression\n");
	node_t *lhs = get_child_node(n, Exp);
	node_t *rhs = get_child_node_with_skip(n, Exp, 1);
	switch (n->production) {
	case AST_Exp_is_NUM: load_imm(V0, VAL_OF(n).u32); break;
	case AST_Exp_is_ID: imm(35, V0, FP, mips_local(n)); break;
	case AST_Exp_is_Exp_LP_RP:
	case AST_Exp_is_Exp_LP_ExpList_RP: mips_call(n); break;
	case AST_Exp_is_TYPE_CAST:
	case AST_Exp_is_LP_TypeName_RP_Exp:
	case AST_Exp_is_ADD_Exp:
	case AST_Exp_is_LP_Exp_RP: mips_expression(lhs); break;
	case AST_Exp_is_SUB_Exp:
		mips_expression(lhs);
		regop(0x23, V0, ZERO, V0);
		break;
	case AST_Exp_is_NOT_Exp:
		mips_expression(lhs);
		regop(0x27, V0, ZERO, V0);
		break;
	case AST_Exp_is_LNOT_Exp:
		mips_expression(lhs);
		imm(11, V0, V0, 1);
		break;
	case AST_Exp_is_Exp_INC:
	case AST_Exp_is_INC_Exp:
	case AST_Exp_is_Exp_DEC:
	case AST_Exp_is_DEC_Exp: {
		if (!integer(lhs->dt)) reject(lhs, "expected an integer variable\n");
		int offset = mips_local(lhs);
		unsigned result = n->child == lhs ? T0 : V0;
		imm(35, V0, FP, offset);
		imm(9, result, V0, get_child_node(n, INC) ? 1 : -1);
		imm(43, result, FP, offset);
		break;
	}
	case AST_Exp_is_Exp_ASSIGNOP_Exp:
		mips_expression(rhs);
		imm(43, V0, FP, mips_local(lhs));
		break;
	case AST_Exp_is_Exp_COMMA_Exp:
		mips_expression(lhs);
		mips_expression(rhs);
		break;
	case AST_Exp_is_Exp_LAND_Exp:
	case AST_Exp_is_Exp_LOR_Exp: {
		mips_expression(lhs);
		size_t skip = jump_if(n->production == AST_Exp_is_Exp_LOR_Exp, lhs->dt);
		mips_expression(rhs);
		patch(skip, mips_text.size);
		regop(0x2b, V0, ZERO, V0);
		break;
	}
	case AST_Exp_is_Exp_QOP_Exp_COLON_Exp: {
		mips_expression(lhs);
		size_t no = jump_if(false, lhs->dt);
		mips_expression(rhs);
		size_t done = jump();
		patch(no, mips_text.size);
		mips_expression(get_child_node_with_skip_w(n, Exp, 2));
		patch(done, mips_text.size);
		break;
	}
	default: {
		if (!lhs || !rhs || lhs != n->child || lhs->sibling->sibling != rhs)
			reject(n, "unsupported expression\n");
		int op = lhs->sibling->token;
		if ((!integer(lhs->dt) || !integer(rhs->dt)) && op != EQ && op != NE && op != RELOP)
			reject(n, "unsupported pointer operation\n");
		mips_expression(lhs);
		adjust_sp(-8);
		imm(43, V0, SP, 0);
		mips_depth++;
		mips_expression(rhs);
		imm(35, T0, SP, 0);
		adjust_sp(8);
		mips_depth--;
		bool uns = BT_OF(lhs) == BT_UINT32 || BT_OF(lhs) == BT_POINTER ||
		           (op != LSHIFT && op != RSHIFT && BT_OF(rhs) == BT_UINT32);
		binary(lhs->sibling, uns);
		if (op == EQUOP) imm(43, V0, FP, mips_local(lhs));
	}
	}
}
