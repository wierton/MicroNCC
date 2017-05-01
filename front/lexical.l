%{
#include "front-com.h"

/*function declaration*/

/*
 * yy_hold_char: the character at the end of token
 */

// parse number from given string in base `base`
int next_number(char **str, int base);

// register char into string pool
char register_literal(const char *str);

// register string into string pool
char* register_string(const char *str);

// register id into id pool
char* register_id(const char *text);

// get fileno of FILE pointer
int fileno(FILE *stream);

// increase current action scope depth
void increase_scope_depth();
// decrease current action scope depth
void decrease_scope_depth();

// store line head
void store_current_line_head(char *);

// point to current line header
char *yycurline;

// point to last_node
node_t *active_node = NULL;

// store all available line head
vec_t yylines;

#define YY_NO_UNPUT
#define YY_NO_INPUT

/*lexerr*/
int yycolumn = 1;

extern YYLTYPE yylloc;

extern char *global_current_filename;

#define YY_USER_ACTION do { \
		yylloc.first_line = yylloc.last_line = yylineno; \
		yylloc.first_column = yycolumn; \
		yylloc.last_column = yycolumn + yyleng - 1; \
		yycolumn += yyleng; \
	} while(0);

#define YY_DECL int next_token(void)

// __LINE__
static int reg_macro_line();
// __func__
static int reg_macro_func();
// __FILE__
static int reg_macro_file();
// symbol
static int node_sym(int syntaxval);
// qualifier
static int node_qulfr(int token, int qulfr);
// class storage
static int node_class(int token, int class_storage);
// type: int, float, double
static int node_type(int rawtoken, int typeinfo);
// invalid number
static int node_invalid_num();
// blank
static int node_blank(int token);
// number
static int node_num(int specval);
// id, string, literal
static int node_reg(int syntaxval);
// relation operator: <, >, <=, >=, ==, !=
static int node_relop(int token);
// assign operator: <<=, >>=, +=, -=, *=, /=
static int node_equop(int token);
// invalid token
static void node_invalid_token();

%}

%option yylineno
%option noyywrap

float            ((([0-9]+\.([0-9]+)?)|(([0-9]+)?\.([0-9]+)))([eE][+-]?[0-9]+)?)|([0-9]+[eE][+-]?[0-9]+)
dec              ([1-9][0-9]*|0)
hex              0[xX][0-9a-fA-F]+
oct              0[0-7]+
invalidnum       \.*[0-9][_a-zA-Z0-9\.]*
singlestring     \"([^\"]*(\\\")?)*\"
string           {singlestring}([ \t\r\n]*{singlestring})*
literal          \'([^\']*(\\\')?)*\'
id               [_a-zA-Z][_a-zA-Z0-9]*
nb               [ \t\f\r]*
blockcomment     (?s:\/\*([^\*]|\*[^\/])*\*\/)
linecomment      \/\/.*$
invalidcomment   \/\*([^\*]|\*[^\/])*

%%
^{nb}#{nb}define    {return node_sym(MACRO_DEFINE);}
^{nb}#{nb}undef     {return node_sym(MACRO_UNDEF);}
^{nb}#{nb}ifdef     {return node_sym(MACRO_IFDEF);}
^{nb}#{nb}ifndef    {return node_sym(MACRO_IFNDEF);}
^{nb}#{nb}if        {return node_sym(MACRO_IF);}
^{nb}#{nb}elif      {return node_sym(MACRO_ELIF);}
^{nb}#{nb}else      {return node_sym(MACRO_ELSE);}
^{nb}#{nb}endif     {return node_sym(MACRO_ENDIF);}
^{nb}#{nb}line      {return node_sym(MACRO_LINE);}
^{nb}#{nb}warning   {return node_sym(MACRO_WARNING);}
^{nb}#{nb}error     {return node_sym(MACRO_ERROR);}
^{nb}#{nb}include   {return node_sym(MACRO_INCLUDE);}
"#"                 {return node_sym(STRINGIFY);}
"##"                {return node_sym(CONCAT);}
"__LINE__"          {return reg_macro_line();}
"__func__"          {return reg_macro_func();}
"__FILE__"          {return reg_macro_file();}
"__VA_ARGS__"       {return node_sym(VA_ARGS);}
"defined"           {return node_sym(DEFINED);}

"="                 {return node_sym(ASSIGNOP);}
"=="                {return node_sym(EQ);}
"!="                {return node_sym(NE);}
"<"                 {return node_relop(LT);}
"<="                {return node_relop(LE);}
">"                 {return node_relop(GT);}
">="                {return node_relop(GE);}

"<<"                {return node_sym(LSHIFT);}
">>"                {return node_sym(RSHIFT);}
"<<="               {return node_sym(LSHIFTE);}
">>="               {return node_sym(RSHIFTE);}

"+"                 {return node_sym(ADD);}
"-"                 {return node_sym(SUB);}
"*"                 {return node_sym(MULT);}
"/"                 {return node_sym(DIV);}
"%"                 {return node_sym(MOD);}
"++"                {return node_sym(INC);}
"--"                {return node_sym(DEC);}
"+="                {return node_equop(ADDE);}
"-="                {return node_equop(SUBE);}
"*="                {return node_equop(MULTE);}
"/="                {return node_equop(DIVE);}
"%="                {return node_equop(MODE);}
"&="                {return node_equop(ANDE);}
"|="                {return node_equop(ORE);}
"^="                {return node_equop(XORE);}

"&"                 {return node_sym(AND);}
"|"                 {return node_sym(OR);}
"^"                 {return node_sym(XOR);}
"~"                 {return node_sym(NOT);}
"&&"                {return node_sym(LAND);}
"||"                {return node_sym(LOR);}
"!"                 {return node_sym(LNOT);}
"sizeof"            {return node_sym(SIZEOF);}

"("                 {return node_sym(LP);}
")"                 {return node_sym(RP);}
"["                 {return node_sym(LB);}
"]"                 {return node_sym(RB);}
"{"                 {increase_scope_depth();return node_sym(LC);}
"}"                 {return node_sym(RC);}
"."                 {return node_sym(DOT);}
"->"                {return node_sym(PTR);}
","                 {return node_sym(COMMA);}
"?"                 {return node_sym(QOP);}
":"                 {return node_sym(COLON);}
";"                 {return node_sym(SEMI);}
"..."               {return node_sym(ELLIPSIS);}
\\\n                {
						yycurline = yytext + 2;
						yycolumn = 1;
						store_current_line_head(yycurline);
					}
\n                  {
						yycurline = yytext + 1;
						yycolumn = 1;
						store_current_line_head(yycurline);
						return node_blank(NEWLINE);
					}
[ \t\r\f]+          {return node_blank(SPACE);}

void                {return node_type(VOID, MAKE_WORD(SpecTypeVoid, false));}
bool                {return node_type(BOOL, MAKE_WORD(SpecTypeUint8, false));}
char                {return node_type(CHAR, MAKE_DWORD2(CombineTypeChar, MAKE_WORD(SpecTypeInt8, true)));}
short               {return node_type(SHORT, MAKE_DWORD2(CombineTypeShort, MAKE_WORD(SpecTypeInt16, true)));}
int                 {return node_type(INT, MAKE_DWORD2(CombineTypeInt, MAKE_WORD(SpecTypeInt32, true)));}
long                {return node_type(LONG, MAKE_DWORD2(CombineTypeLong, MAKE_WORD(SpecTypeInt32, true)));}
signed              {return node_type(SIGNED, MAKE_DWORD2(CombineTypeSigned, MAKE_WORD(SpecTypeInt32, true)));}
unsigned            {return node_type(UNSIGNED, MAKE_DWORD2(CombineTypeUnsigned, MAKE_WORD(SpecTypeUint32, true)));}
float               {return node_type(FLOAT, MAKE_WORD(SpecTypeFloat32, false));}
double              {return node_type(DOUBLE, MAKE_DWORD2(CombineTypeDouble, MAKE_WORD(SpecTypeFloat64, true)));}
int8_t              {return node_type(INT8T, MAKE_WORD(SpecTypeInt8, false));}
int16_t             {return node_type(INT16T, MAKE_WORD(SpecTypeInt16, false));}
int32_t             {return node_type(INT32T, MAKE_WORD(SpecTypeInt32, false));}
int64_t             {return node_type(INT64T, MAKE_WORD(SpecTypeInt64, false));}
uint8_t             {return node_type(UINT8T, MAKE_WORD(SpecTypeUint8, false));}
uint16_t            {return node_type(UINT16T, MAKE_WORD(SpecTypeUint16, false));}
uint32_t            {return node_type(UINT32T, MAKE_WORD(SpecTypeUint32, false));}
uint64_t            {return node_type(UINT64T, MAKE_WORD(SpecTypeUint64, false));}
size_t              {return node_type(SIZET, MAKE_WORD(SpecTypeUint32, false));}
uintptr_t           {return node_type(UINTPTRT, MAKE_WORD(SpecTypeUint32, false));}
off_t               {return node_type(OFFT, MAKE_WORD(SpecTypeInt32, false));}

enum                {return node_sym(ENUM);}
union               {return node_sym(UNION);}
struct              {return node_sym(STRUCT);}
NULL                {return node_sym(NIL);}

if                  {return node_sym(IF);}
else                {return node_sym(ELSE);}
do                  {return node_sym(DO);}
while               {return node_sym(WHILE);}
for                 {return node_sym(FOR);}
return              {return node_sym(RETURN);}
switch              {return node_sym(SWITCH);}
case                {return node_sym(CASE);}
break               {return node_sym(BREAK);}
default             {return node_sym(DEFAULT);}
goto                {return node_sym(GOTO);}

typedef             {return node_qulfr(TYPEDEF, QulfrTypedef);}
extern              {return node_qulfr(EXTERN,  QulfrExtern);}
static              {return node_qulfr(STATIC,  QulfrStatic);}
auto                {return node_qulfr(AUTO,    QulfrAuto);}
register            {return node_qulfr(REGISTER,QulfrRegister);}

const               {return node_class(CONST,   ClassConst);}
volatile            {return node_class(VOLATILE,ClassVolatile);}

{dec}               {return node_num('i');}
{hex}               {return node_num('x');}
{oct}               {return node_num('o');}
{float}             {return node_num('f');}

{invalidnum}        {return node_invalid_num();}
{literal}           {return node_reg(LITERAL);}
{string}            {return node_reg(STRING);}
{id}                {return node_reg(ID);}
{blockcomment}      {/*do nothing*/}
{linecomment}       {/*do nothing*/}
{invalidcomment}    {
	int old_lineno = yylineno;
	yylineno = active_node->location.last_line;
	for(int i = 0; i < yyleng; i++)
		if(yytext[i] == '\n') {
			store_current_line_head(&yytext[i + 1]);
		}

	node_t *pnd = new_node();
	pnd->location.first_line = active_node->location.last_line;
	pnd->location.last_line = active_node->location.last_line;
	pnd->location.first_column = yylloc.last_column;
	pnd->location.last_column = yylloc.last_column;

	active_node = pnd;
	report_error("type A: unterminated comment");

	yylineno = old_lineno;
}
.					{
	node_invalid_token();
	report_error("type A: stray '%s' in program", yytext);
}

%%

#define RECORD_POSITION(pnd) \
	pnd->location.first_line = yylloc.first_line; \
	pnd->location.last_line = yylloc.last_line; \
	pnd->location.first_column = yylloc.first_column; \
	pnd->location.last_column = yylloc.last_column;

#define NODE_SET_VALUE(_pnd, _token, _production) \
	yylval.pnd = _pnd; \
	active_node = yylval.pnd; \
	_pnd->token = _token; \
	_pnd->production = _production; \
	RECORD_POSITION(_pnd);

static int node_blank(int token) {
	node_t *pnd = new_node();

	yylval.pnd = pnd;
	pnd->token = token;
	RECORD_POSITION(pnd);

	return token;
}

static int node_qulfr(int token, int qulfr) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, TypeQulfr, token);

	pnd->eni.qulfr = qulfr;

	return TypeQulfr;
}

static int node_class(int token, int class_storage) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, TypeQulfr, token);

	pnd->eni.qulfr = class_storage << 8;

	return TypeQulfr;
}

static int node_equop(int token) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, EQUOP, token);

	return EQUOP;
}

static int node_relop(int token) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, RELOP, token);

	return RELOP;
}

static int node_sym(int token) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, token, 0);

	return token;
}

static int node_type(int token, int typeinfo) {
	/* +----------------+--------+--------+
	 * |       ct       |   bt   |   0/1  |
	 * +----------------+--------+--------+
	 */
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, TYPE, token);

	pnd->eni.ct = typeinfo;
	pnd->dt = convert_btype_to_pointer(WORD_PART1(typeinfo));

	return TYPE;
}

static int node_num(int numtype) {
	char *pstr = yytext;

	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, NUM, 0);

	switch(numtype) {
		case 'i':
			pnd->eni.i32 = next_number(&pstr, 10);
			pnd->dt = convert_btype_to_pointer(SpecTypeInt32);
			break;
		case 'o':
			pstr++;
			pnd->eni.i32 = next_number(&pstr, 8);
			pnd->dt = convert_btype_to_pointer(SpecTypeInt32);
			break;
		case 'x':
			pstr+=2;
			pnd->eni.i32 = next_number(&pstr, 16);
			pnd->dt = convert_btype_to_pointer(SpecTypeInt32);
			break;
		case 'f':
			pnd->eni.f32 = atof(pstr);
			pnd->dt = convert_btype_to_pointer(SpecTypeFloat32);
			break;
	}
	assert(pnd->dt);
	return NUM;
}

static int node_invalid_num() {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, NUM, 0);

	pnd->dt = convert_btype_to_pointer(SpecTypeInt32);

	if(strseek(yytext, '.')) {
		error_at(pnd, "type A: invalid digit '%s' in floating constant", yytext);
	}else if(yytext[0] == '0') {
		if(yytext[1] == 'x' || yytext[1] == 'X') {
			error_at(pnd, "type A: invalid digit '%s' in hexadecimal constant", yytext);
		}else{
			error_at(pnd, "type A: invalid digit '%s' in octal constant", yytext);
		}
	}else{
		error_at(pnd, "type A: invalid digit '%s' in decimal constant", yytext);
	}
	return NUM;
}

static void node_invalid_token() {
	static node_t node;
	NODE_SET_VALUE((&node), 0, 0);
}

static int node_reg(int token) {
	node_t *pnd = new_node();
	node_t *last_node = active_node;
	NODE_SET_VALUE(pnd, token, 0);

	switch(token) {
	case LITERAL:
		pnd->dt = convert_btype_to_pointer(SpecTypeInt8);
		pnd->eni.et.lrv = ExpTypeRightValue;
		pnd->eni.str = copy_string_l(yytext, yyleng);
		pnd->eni.i32 = register_literal(yytext);
		break;
	case STRING:
		pnd->dt = convert_btype_to_pointer(SpecTypeString);
		pnd->eni.et.lrv = ExpTypeLeftValue;
		pnd->eni.str = register_string(yytext);
		break;
	case ID: {
			pnd->id = copy_string_l(yytext, yyleng);

			ident_info_t *find_variable(char *id);
			ident_info_t *ii = find_variable(yytext);
			if(last_node->token != CompType
			&& ii && (ii->vi.qulfr & QulfrTypedef)) {
				set_break();
				pnd->token = TYPE_NAME;
				token = TYPE_NAME;
				pnd->dt = ii->dt;
			}
		}
		break;
	}
	return token;
}

static int reg_macro_line() {
	node_t *pnd = new_node();
	NODE_SET_VALUE(pnd, NUM, 0);

	pnd->dt = new_spec(); // FIXME:overflow of int

	pnd->eni.i32 = yylineno;
	pnd->dt = convert_btype_to_pointer(SpecTypeInt32);
	return NUM;
}

static int reg_macro_func() {
	node_t *pnd = new_node();
	NODE_SET_VALUE(pnd, STRING, 0);

	pnd->dt = convert_btype_to_pointer(SpecTypeString);
	pnd->eni.str = "test_func";
	pnd->eni.et.lrv = ExpTypeLeftValue;
	return STRING;
}

static int reg_macro_file() {
	node_t *pnd = new_node();
	NODE_SET_VALUE(pnd, STRING, 0);

	pnd->dt = convert_btype_to_pointer(SpecTypeString);
	pnd->eni.str = global_current_filename;
	// yytext = pnd->eni.str;
	pnd->eni.et.lrv = ExpTypeLeftValue;
	return STRING;
}


int next_number(char **str, int base) {
	int retval = 0;
	/* 0xff,088,255 at most 4 nums */
	for(int i = 0; *str[0]; i++)
	{
		bool cur_valid = false;
		int ch = *(str[0]);
		str[0]++;
		switch(base)
		{
			case 16:
				if(('0' <= ch && ch <= '9')
					|| ('a' <= ch && ch <= 'f')
					|| ('A' <= ch && ch <= 'F'))
				{
					if('0' <= ch && ch <= '9')
						retval = retval*16+ch-'0';
					else if('a' <= ch && ch <= 'f')
						retval = retval*16+ch+10-'a';
					else if('A' <= ch && ch <= 'F')
						retval = retval*16+ch+10-'A';
					cur_valid = true;
				}
				break;
			case 1:case 2:case 3:case 4:case 5:
			case 6:case 7:case 8:case 9:case 10:
				if('0' <= ch && ch < '0' + base)
				{
					retval = retval*base+ch-'0';
					cur_valid = true;
				}
				break;
		}
		if(!cur_valid) {str[0]--;break;}
	}
	return retval;
}

char register_literal(const char *str) {
	if(str[1] == '\\') {
		char *p = (char *)&str[2];
		switch(str[2]){
			case '\\':return '\\';
			case 'n' :return '\n';
			case 'r' :return '\r';
			case 't' :return '\t';
			case 'b' :return '\b';
			case 'x' :
			case 'X' :return next_number(&p, 16);break;
			case '0' :return next_number(&p, 8);break;
			default  :return str[2];
		}
	}else{
		return str[1];
	}
}

/* return value is the start position of registered string */
char* register_string(const char *str) {
	int buf_ptr = 0;
	char *buf = malloc(strlen(str) + 1);
	char *p = (char *)str;
	bool in_str = true;
	while(*(++p)) //since the first char is always `"`
	{
		if(*p == '"') {in_str = !in_str;continue;}
		if(!in_str)	continue;
		if(*p != '\\')
			buf[buf_ptr ++] = *p;
		else
			switch(*(++p))
			{
				case '\\':buf[buf_ptr ++] = '\\';break;
				case 'n' :buf[buf_ptr ++] = '\n';break;
				case 'r' :buf[buf_ptr ++] = '\r';break;
				case 't' :buf[buf_ptr ++] = '\t';break;
				case 'b' :buf[buf_ptr ++] = '\b';break;
				case 'x' :
				case 'X' :p++;buf[buf_ptr ++] = next_number(&p, 16);p--;break;
				case '0' :p++;buf[buf_ptr ++] = next_number(&p, 8);p--;break;
				default  :buf[buf_ptr ++] = *p;break;
			}
	}
	buf[buf_ptr] = 0;
	return buf;
}

void store_current_line_head(char *line_head) {
	while(vector_size(&yylines) < yylineno) {
		// for block comment
		vector_push(&yylines, &line_head);
	}

	vector_push(&yylines, &line_head);
}

void reset_yylines() {
	yylineno = 1;
	yycolumn = 1;
	vector_popall(&yylines);
#ifndef __DEBUG__
#warning "set yycurline to NULL if compile error"
#endif
	yycurline = YY_CURRENT_BUFFER->yy_ch_buf;
	store_current_line_head(yycurline);
}


YY_BUFFER_STATE yy_current_buffer() {
	return YY_CURRENT_BUFFER;
}

void scan_from_string(const char *string) {
	YY_BUFFER_STATE buffer_state = yy_scan_string(string);
	yy_switch_to_buffer(buffer_state);
	reset_yylines();
	yyparse();
	yylex_destroy();
}

#ifndef __DEBUG__
#warning "replace yy_hold_char by 0 if compile error"
#endif
char yy_end_char() {
	return yy_hold_char;
}

int init_lexical() {
	vector_init(&yylines, sizeof(char *));
#ifdef __DEBUG__
	/* unit test of register_string */
	UNIT_TEST_START;
	const char *ss[] = {
		"\"Hello World!\"",
		"\"prefix\"\"\\n\\r\\t\\\\suffix\"",
		"\"prefix\" \r\n  \t  \"suffix\"",
		"\"pre\\\"fix\"  \t\n \"suf\\\"fix\"",
		"\"\\x48\\x65\\x6c\\x6c\\x6f\\x20\\x57\\x6f\\x72\\x6c\\x64\\x21\"",
		"\"\\0110\\0145\\0154\\0154\\0157\\040\\0127\\0157\\0162\\0154\\0144\\041\""
	};
	const char *ans[] = {
		"Hello World!",
		"prefix\n\r\t\\suffix",
		"prefixsuffix",
		"pre\"fixsuf\"fix",
		"Hello World!",
		"Hello World!"
	};

	int test_len = sizeof(ss)/sizeof(ss[0]);
	for(int i = 0; i < test_len; i++)
	{
		char* p = register_string(ss[i]);
		UNIT_TEST_ASSERT(strcmp(p, ans[i]) == 0, "fail at case #%d, should be '%s' but got '%s'.", i, ans[i], p);
	}

	const char *ns[] = {
		"12345678", "98765432", "87654321", "7654321",
		"7fa", "6ffaewr",
	};

	const int nas[] = {
		01234567, 12345678, 0x12345678,
		00, 98765432, 0x98765432,
		00, 87654321, 0x87654321,
		07654321, 7654321, 0x7654321,
		07, 7, 0x7fa,
		06, 6, 0x6ffae,
	};

	for(int i = 0; i < sizeof(ns)/sizeof(ns[0]); i++) {
		char *p = (char *)ns[i];
		int a = next_number(&p, 8);
		UNIT_TEST_ASSERT(a == nas[3 * i], "fail at case #%d, oct, should be %d but got %d.", i, nas[3 * i], a);
		p = (char *)ns[i];
		a = next_number(&p, 10);
		UNIT_TEST_ASSERT(a == nas[3 * i + 1], "fail at case #%d, dec, should be %d but got %d.", i, nas[3 * i + 1], a);
		p = (char *)ns[i];
		a = next_number(&p, 16);
		UNIT_TEST_ASSERT(a == nas[3 * i + 2], "fail at case #%d, hex, should be %d but got %d.", i, nas[3 * i + 2], a);
	}

	UNIT_TEST_END;
#endif
	return 0;
}
