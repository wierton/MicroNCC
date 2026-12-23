#include "front-com.h"
#include "macro.h"

// Preprocessing arithmetic uses intmax_t and uintmax_t. Keep the bits
// unsigned during arithmetic to avoid signed overflow in the compiler.
typedef struct {
	uint64_t bits;
	bool uns;
} value_t;

static int token;

static void advance(void) {
	do {
		token = swallow_space_from_all();
	} while (token == ID && expand_identifier());
	if (token == RELOP) token = yylval.pnd->production;
}

static int precedence(int op) {
	switch (op) {
	case QOP: return 1;
	case LOR: return 2;
	case LAND: return 3;
	case OR: return 4;
	case XOR: return 5;
	case AND: return 6;
	case EQ:
	case NE: return 7;
	case LT:
	case LE:
	case GT:
	case GE: return 8;
	case LSHIFT:
	case RSHIFT: return 9;
	case ADD:
	case SUB: return 10;
	case MULT:
	case DIV:
	case MOD: return 11;
	default: return 0;
	}
}

static value_t expression(int min_prec, bool evaluate);

static value_t operand(bool evaluate) {
	int op = token;
	value_t v = {0};
	switch (op) {
	case LP:
		advance();
		v = expression(1, evaluate);
		if (token != RP) loge("missing ')' in #if\n");
		break;
	case DEFINED: {
		// The operand of defined is the macro name itself.
		int t = swallow_space_from_all();
		bool parens = t == LP;
		if (parens) t = swallow_space_from_all();
		if (t != ID) loge("expected identifier after defined\n");
		v.bits = find_macro_by_id(yylval.pnd->id) != NULL;
		if (parens && swallow_space_from_all() != RP) loge("missing ')' after defined\n");
		break;
	}
	case NUM: {
		node_t *n = yylval.pnd;
		switch (n->dt->bt) {
		case BT_INT:
		case BT_INT32: v.bits = VAL_OF(n).i32; break;
		case BT_UINT32:
			v.bits = (uint32_t)VAL_OF(n).i32;
			v.uns = true;
			break;
		case BT_INT64:
		case BT_UINT64:
			v.bits = VAL_OF(n).i64;
			v.uns = n->dt->bt == BT_UINT64;
			break;
		default: loge("expected integer constant in #if\n");
		}
		break;
	}
	case ID: break; // Unexpanded identifiers evaluate to zero.
	case ADD:
	case SUB:
	case LNOT:
	case NOT:
		advance();
		v = operand(evaluate);
		if (op == LNOT) return (value_t){!v.bits, false};
		if (op == NOT) v.bits = ~v.bits;
		if (op == SUB) v.bits = -v.bits;
		return v;
	default: loge("expected operand in #if\n");
	}
	advance();
	return v;
}

static value_t binary(int op, value_t a, value_t b, bool evaluate) {
	uint64_t x = a.bits, y = b.bits;
	int64_t sx = x, sy = y;
	bool uns = a.uns || b.uns;
	bool less = uns ? x < y : sx < sy;
	value_t v = {0, uns};
	switch (op) {
	case LOR: return (value_t){x || y, false};
	case LAND: return (value_t){x && y, false};
	case EQ: return (value_t){x == y, false};
	case NE: return (value_t){x != y, false};
	case LT: return (value_t){less, false};
	case LE: return (value_t){less || x == y, false};
	case GT: return (value_t){!less && x != y, false};
	case GE: return (value_t){!less, false};
	case AND: v.bits = x & y; break;
	case OR: v.bits = x | y; break;
	case XOR: v.bits = x ^ y; break;
	case ADD: v.bits = x + y; break;
	case SUB: v.bits = x - y; break;
	case MULT: v.bits = x * y; break;
	case LSHIFT:
	case RSHIFT:
		v.uns = a.uns;
		if (!evaluate) break;
		if (y >= 64) loge("invalid shift count in #if\n");
		if (op == LSHIFT)
			v.bits = x << y;
		else if (a.uns)
			v.bits = x >> y;
		else
			v.bits = sx >> y;
		break;
	case DIV:
	case MOD:
		if (!evaluate) break;
		if (!y) loge("division by zero in #if\n");
		if (!uns && sx == INT64_MIN && sy == -1) loge("division overflow in #if\n");
		if (uns)
			v.bits = op == DIV ? x / y : x % y;
		else
			v.bits = op == DIV ? sx / sy : sx % sy;
		break;
	default: loge("invalid operator in #if\n");
	}
	return v;
}

static value_t expression(int min_prec, bool evaluate) {
	value_t lhs = operand(evaluate);
	while (precedence(token) >= min_prec) {
		int op = token;
		advance();
		// Parse both arms, but only evaluate the selected arm.
		if (op == QOP) {
			value_t yes = expression(1, evaluate && lhs.bits);
			if (token != COLON) loge("missing ':' in #if\n");
			advance();
			value_t no = expression(1, evaluate && !lhs.bits);
			lhs = (value_t){lhs.bits ? yes.bits : no.bits, yes.uns || no.uns};
		} else {
			bool skip = (op == LAND && !lhs.bits) || (op == LOR && lhs.bits);
			value_t rhs = expression(precedence(op) + 1, evaluate && !skip);
			lhs = binary(op, lhs, rhs, evaluate);
		}
	}
	return lhs;
}

int match_const_macro_exp(void) {
	advance();
	value_t result = expression(1, true);
	if (token && token != NEWLINE) loge("unexpected token in #if\n");
	return result.bits != 0;
}
