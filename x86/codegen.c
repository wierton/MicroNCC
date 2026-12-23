#include "emit.h"
#include "front/include.h"
#include "native.h"

stream_t code;
int depth;

typedef struct {
	const char *name;
	int offset;
} local_t;

typedef struct {
	const char *name;
	size_t entry;
	unsigned nargs;
} function_t;

typedef struct {
	size_t at;
	const char *name;
	unsigned nargs;
	node_t *origin;
} call_t;

static vec_t locals, functions, calls;
static int frame_size;
static type_t *return_type;
static bool defines_puts, defines_putchar, relocatable;

static int bind_local(const char *name, type_t *type) {
	frame_size += wide(type) ? 8 : 4;
	local_t local = {name, -frame_size};
	vector_push(&locals, &local);
	return local.offset;
}

int local_offset(node_t *n) {
	node_t *id = get_child_node(n, ID);
	if (!id) reject(n, "expected a local variable\n");
	local_t *vars = vector_ptr(&locals);
	for (size_t i = vector_size(&locals); i--;)
		if (!strcmp(vars[i].name, id->id)) return vars[i].offset;
	reject(id, "unknown local '%s'\n", id->id);
}

static void declaration(node_t *n) {
	node_t *list = get_child_node(n, InitorDeclrList);
	if (!list) return;
	for (node_t *v = list->child; v; v = v->sibling) {
		if (QNC_OF(v).class == ClassTypedef) continue;
		if ((!integer(v->dt) && !wide(v->dt)) || QNC_OF(v).class == ClassStatic ||
		    QNC_OF(v).class == ClassExtern)
			reject(v, "expected an automatic integer or pointer\n");
		int offset = bind_local(get_child_node_w(v, Declr)->id, v->dt);
		node_t *init = get_child_node(v, Exp);
		if (init) {
			convert_expression(init, v->dt);
			rex_w(wide(v->dt));
			emit(0x89, 0x85);
			word(offset);
		}
	}
}

static void call(const char *name, unsigned count, node_t *origin) {
	emit(0xe8);
	call_t site = {hole(), name, count, origin};
	vector_push(&calls, &site);
}

void call_function(node_t *n) {
	node_t *callee = get_child_node_w(n, Exp);
	node_t *id = get_child_node(callee, ID);
	if (!id || BT_OF(callee) != BT_FUNCTION) reject(n, "expected a direct call\n");
	if (!relocatable && !defines_puts && !strcmp(id->id, "puts")) return output_call(n, true);
	if (!relocatable && !defines_putchar && !strcmp(id->id, "putchar"))
		return output_call(n, false);
	node_t *list = get_child_node(n, ExpList);
	unsigned count = 0;
	func_arg_t *param = callee->dt->fa;
	// Save evaluated arguments across nested calls, then load the SysV
	// argument registers in reverse order.
	for (node_t *arg = list ? list->child : NULL; arg; arg = arg->sibling) {
		if (++count > 6) reject(n, "at most six arguments supported\n");
		convert_expression(arg, param ? param->dt : arg->dt);
		if (param) param = param->next;
		emit(0x50);
		depth++;
	}
	static const uint8_t pop[] = {0x5f, 0x5e, 0x5a, 0x59, 0x58, 0x59};
	for (unsigned i = count; i--;) {
		if (i >= 4) emit(0x41);
		emit(pop[i]);
		depth--;
	}
	if (depth & 1) emit(0x48, 0x83, 0xec, 8);
	if (callee->dt->ellipsis) emit(0x31, 0xc0); // SysV: zero vector arguments
	call(id->id, count, n);
	if (depth & 1) emit(0x48, 0x83, 0xc4, 8);
}

static void branch_case(uint32_t value, size_t target) {
	emit(0x3d); // cmp eax, imm32
	word(value);
	emit(0x0f, 0x84); // je label
	patch(hole(), target);
}

static void emit_return(void) { emit(0xc9, 0xc3); }

#include "codegen/statements.inc"

static void function(node_t *fn) {
	node_t *decl = get_child_node_w(fn, Declr);
	type_t *type = decl->dt;
	if (type->bt != BT_FUNCTION || type->ellipsis ||
	    (!integer(type->ret) && !wide(type->ret) && type->ret->bt != BT_VOID))
		reject(decl, "unsupported function signature\n");
	return_type = type->ret;
	function_t f = {decl->id, code.size, 0};
	vector_clear(&locals);
	frame_size = 0;
	emit(0x55, 0x48, 0x89, 0xe5, 0x48, 0x81, 0xec); // push rbp; mov rbp,rsp; sub rsp,...
	size_t frame = hole();
	static const uint8_t args[] = {7, 6, 2, 1, 0, 1};
	for (func_arg_t *a = type->fa; a; a = a->next) {
		if (!a->id || (!integer(a->dt) && !wide(a->dt)) || f.nargs >= 6)
			reject(decl, "expected up to six named integer or pointer parameters\n");
		if (f.nargs >= 4 || wide(a->dt))
			emit(0x40 | (wide(a->dt) ? 8 : 0) | (f.nargs >= 4 ? 4 : 0));
		emit(0x89, 0x85 | (args[f.nargs] << 3));
		word(bind_local(a->id, a->dt));
		f.nargs++;
	}
	vector_push(&functions, &f);
	vector_init(&labels, sizeof(label_t));
	compound(get_child_node_w(fn, CompSt));
	finish_labels();
	emit(0x31, 0xc0, 0xc9, 0xc3); // Falling off the end of main returns zero.
	if (relocatable) object_define(f.name, f.entry, code.size - f.entry);
	uint32_t bytes = (frame_size + 15) & ~15u;
	memcpy((uint8_t *)code.p + frame, &bytes, sizeof bytes);
}

static void resolve_calls(void) {
	function_t *defs = vector_ptr(&functions);
	call_t *sites = vector_ptr(&calls);
	for (size_t i = 0; i < vector_size(&calls); i++) {
		call_t *c = &sites[i];
		size_t j = 0;
		while (j < vector_size(&functions) && strcmp(defs[j].name, c->name))
			j++;
		if (j == vector_size(&functions) && relocatable) {
			object_call(c->name, c->at);
			continue;
		}
		if (j == vector_size(&functions))
			reject(c->origin, "undefined function '%s'\n", c->name);
		if (defs[j].nargs != c->nargs)
			reject(c->origin, "wrong argument count for '%s'\n", c->name);
		patch(c->at, defs[j].entry);
	}
}

void x86_compile(node_t *root, const char *path) {
	if (!root) loge("missing main function\n");
	stream_init(&code);
	vector_init(&locals, sizeof(local_t));
	vector_init(&functions, sizeof(function_t));
	vector_init(&calls, sizeof(call_t));
	relocatable = get_cmd_onoff(CmdObject) || link_requested() || has_includes;
	if (relocatable)
		object_init();
	else {
		call("main", 0, root);
		emit(0x89, 0xc7, 0xb8);
		word(60);
		emit(0x0f, 0x05); // exit(main())
	}
	node_t *list = get_child_node_w(root, ExtDeclnList);
	// Definitions in the translation unit take precedence over builtins.
	defines_puts = defines_putchar = false;
	for (node_t *item = list->child; item; item = item->sibling) {
		node_t *fn = get_child_node(item, FuncDef);
		if (!fn) continue;
		const char *name = get_child_node_w(fn, Declr)->id;
		if (!strcmp(name, "puts")) defines_puts = true;
		if (!strcmp(name, "putchar")) defines_putchar = true;
	}
	for (node_t *item = list->child; item; item = item->sibling) {
		node_t *fn = get_child_node(item, FuncDef);
		if (fn)
			function(fn);
		else {
			node_t *decl = get_child_node_w(item, Decln);
			node_t *vars = get_child_node(decl, InitorDeclrList);
			for (node_t *v = vars ? vars->child : NULL; v; v = v->sibling)
				if (BT_OF(v) != BT_FUNCTION && QNC_OF(v).class != ClassTypedef)
					reject(v, "global storage is not supported\n");
		}
	}
	resolve_calls();
	if (get_cmd_onoff(CmdObject))
		object_write(path, &code);
	else if (relocatable)
		link_program(path, &code);
	else
		x86_write_elf(path, &code);
	vector_free(&calls);
	vector_free(&functions);
	vector_free(&locals);
	stream_free(&code);
}
