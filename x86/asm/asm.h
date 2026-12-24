#ifndef X86_ASM_H
#define X86_ASM_H
#include <ctype.h>

typedef struct HType Type;
typedef struct HVar Var;
typedef struct HNode Expr;
typedef struct HToken Token;
typedef struct HScope Scope;

enum { H_VOID, H_INT, H_REAL, H_PTR, H_ARRAY, H_FUNC, H_RECORD, H_UNION };
struct HType {
	int kind, size, align;
	bool uns, variadic;
	Type *base;
	Var *members;
};
struct HVar {
	char *name, *label;
	Type *type;
	int offset, shift, bits;
	bool internal, defined;
	Expr *init;
	Var *next;
};
struct HNode {
	char *op;
	Type *type;
	Expr *a, *b, *c, *body, *next, *cases;
	Var *var;
	long value;
	int offset, id, arg_reg;
	char *text;
};
struct HToken {
	char *text;
	int line;
	Token *next;
};
struct HScope {
	char *name;
	Type *alias, *tag;
	Var *var;
	long value;
	Scope *next;
};
typedef struct {
	bool local, external, alias;
} Storage;
extern Token *tok;
extern Scope *scope;
extern Type *ty_int, *ty_uint, *ty_long, *ty_ulong, *ty_char, *ty_void, *ty_double, *ty_float;
extern Var *function, *objects;
extern int frame, serial;
extern FILE *output;
void fail(char *message);
bool eq(const char *, const char *);
bool at(char *);
bool take(char *);
void need(char *);
char *advance(void);
char *ident(void);
int aligned(int, int);
Scope *lookup(char *, bool);
Scope *bind(char *);
Type *pointer(Type *);
Type *decay(Type *);
bool aggregate(Type *);
Type *spec(Storage *);
Type *declarator(Type *, char **);
bool starts_type(void);
Type *type_name(void);
Var *member(Type *, char *, int *);
Var *variable(char *, Type *, bool);
Expr *make_node(char *, Type *, Expr *, Expr *);
Expr *number(long);
Expr *cast_to(Expr *, Type *);
Expr *parse_expr(int);
long constant(Expr *);
Expr *block(void);
Expr *initializer(Type *, int);
void allocate(Var *);
void emit_function(Var *, Expr *);
void emit_globals(void);
void emit(char *, ...);
void parse_unit(void);
void generate(Expr *);
void push_rax(void);
void pop_reg(char *);
void normalize(Type *);
void gen_call(Expr *);
void gen_va(Expr *);
extern int stack_depth;
void x86_asm_return(Type *);
void memory_expr(Expr *);
#endif
