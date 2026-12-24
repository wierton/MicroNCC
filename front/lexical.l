%{
#include "front-com.h"
#include "scope.h"
#include <errno.h>

/*function declaration*/

/*
 * yy_hold_char: the character at the end of token
 */

extern node_t *last_leaf_node;

/* parse number from given string in base `base` */
int next_number(char **str, int base);

/* register char into string pool */
char register_literal(const char *str);

/* register string into string pool */
char* register_string(const char *str);

/* register id into id pool */
char* register_id(const char *text);

/* get fileno of FILE pointer */
int fileno(FILE *stream);

/* increase current action scope depth */
void enter_scope();
/* decrease current action scope depth */
void leave_scope();

/* store line head */
void store_current_line_head(char *);

/* find identifier from scope */
ident_t *find_ident(char *id);

/* point to current line header */
char *yycurline;

/* point to last_node */
node_t *active_node = NULL;

/* store all available line head */
vec_t yylines;

#define YY_NO_UNPUT
#define YY_NO_INPUT

/*lexerr*/
int yycolumn = 1;

extern YYLTYPE yylloc;

extern char *global_current_filename;

#define YY_USER_ACTION do {								\
	yylloc.first_line = yylloc.last_line = yylineno;	\
	yylloc.first_column = yycolumn;						\
	yylloc.last_column = yycolumn + yyleng - 1;			\
	yycolumn += yyleng;									\
} while(0);

#define YY_DECL int next_token(void)

/* __LINE__ */
static int reg_macro_line();
/* __func__ */
static int reg_macro_func();
/* __FILE__ */
static int reg_macro_file();
/* symbol */
static int node_sym(int syntaxval);
/* qualifier */
static int node_qulfr(int token, int qulfr);
/* class storage */
static int node_class(int token, int class);
/* type: int, float, double */
static int node_type(int token, int bt, int combine_type);
/* invalid number */
static int node_invalid_num();
/* blank */
static int node_blank(int token);
/* integer */
static int node_int();
/* float */
static int node_float();
/* id, string, literal */
static int node_reg(int syntaxval);
/* relation operator: <, >, <=, >=, ==, != */
static int node_relop(int token);
/* assign operator: <<=, >>=, +=, -=, *=, /= */
static int node_equop(int token);
/* invalid token */
static void node_invalid_token();

#define YY_RETURN(exp)					\
	int token = exp;					\
	active_node = yylval.pnd;			\
	return token;

%}

%x BLOCK_COMMENT

%option yylineno
%option noyywrap

float            (((([0-9]+\.([0-9]+)?)|(([0-9]+)?\.([0-9]+)))([eE][+-]?[0-9]+)?)|([0-9]+[eE][+-]?[0-9]+))[fF]?|([0-9]+[fF])
dec              ([1-9][0-9]*|0)
hex              0[xX][0-9a-fA-F]+
oct              0[0-7]+
int_suffix       (?i:(l|u|ll|lu|ul|llu|ull))
int              ({dec}|{hex}|{oct}){int_suffix}?
invalidnum       \.*[0-9][_a-zA-Z0-9\.]*
string           \"([^\"\\\n]|\\.)*\"
literal          \'([^\'\\\n]|\\.)*\'
id               [_a-zA-Z][_a-zA-Z0-9]*
nb               [ \t\f\r]*
linecomment      \/\/.*$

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

"__LINE__"          {YY_RETURN(reg_macro_line());}
"__func__"          {YY_RETURN(reg_macro_func());}
"__FILE__"          {YY_RETURN(reg_macro_file());}
"__VA_ARGS__"       {YY_RETURN(node_sym(VA_ARGS));}
"defined"           {YY_RETURN(node_sym(DEFINED));}

"="                 {YY_RETURN(node_sym(ASSIGNOP));}
"=="                {YY_RETURN(node_sym(EQ));}
"!="                {YY_RETURN(node_sym(NE));}
"<"                 {YY_RETURN(node_relop(LT));}
"<="                {YY_RETURN(node_relop(LE));}
">"                 {YY_RETURN(node_relop(GT));}
">="                {YY_RETURN(node_relop(GE));}

"<<"                {YY_RETURN(node_sym(LSHIFT));}
">>"                {YY_RETURN(node_sym(RSHIFT));}
"<<="               {YY_RETURN(node_sym(LSHIFTE));}
">>="               {YY_RETURN(node_sym(RSHIFTE));}

"+"                 {YY_RETURN(node_sym(ADD));}
"-"                 {YY_RETURN(node_sym(SUB));}
"*"                 {YY_RETURN(node_sym(MULT));}
"/"                 {YY_RETURN(node_sym(DIV));}
"%"                 {YY_RETURN(node_sym(MOD));}
"++"                {YY_RETURN(node_sym(INC));}
"--"                {YY_RETURN(node_sym(DEC));}
"+="                {YY_RETURN(node_equop(ADDE));}
"-="                {YY_RETURN(node_equop(SUBE));}
"*="                {YY_RETURN(node_equop(MULTE));}
"/="                {YY_RETURN(node_equop(DIVE));}
"%="                {YY_RETURN(node_equop(MODE));}
"&="                {YY_RETURN(node_equop(ANDE));}
"|="                {YY_RETURN(node_equop(ORE));}
"^="                {YY_RETURN(node_equop(XORE));}

"&"                 {YY_RETURN(node_sym(AND));}
"|"                 {YY_RETURN(node_sym(OR));}
"^"                 {YY_RETURN(node_sym(XOR));}
"~"                 {YY_RETURN(node_sym(NOT));}
"&&"                {YY_RETURN(node_sym(LAND));}
"||"                {YY_RETURN(node_sym(LOR));}
"!"                 {YY_RETURN(node_sym(LNOT));}
"sizeof"            {YY_RETURN(node_sym(SIZEOF));}

"("                 {YY_RETURN(node_sym(LP));}
")"                 {YY_RETURN(node_sym(RP));}
"["                 {YY_RETURN(node_sym(LB));}
"]"                 {YY_RETURN(node_sym(RB));}
"{"                 {enter_scope();YY_RETURN(node_sym(LC));}
"}"                 {YY_RETURN(node_sym(RC));}
"."                 {YY_RETURN(node_sym(DOT));}
"->"                {YY_RETURN(node_sym(PTR));}
","                 {YY_RETURN(node_sym(COMMA));}
"?"                 {YY_RETURN(node_sym(QOP));}
":"                 {YY_RETURN(node_sym(COLON));}
";"                 {YY_RETURN(node_sym(SEMI));}
"..."               {YY_RETURN(node_sym(ELLIPSIS));}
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

void                {YY_RETURN(node_type(VOID, BT_VOID, CT_INVALID));}
char                {YY_RETURN(node_type(CHAR, BT_INT8, CT_CHAR));}
short               {YY_RETURN(node_type(SHORT, BT_INT16, CT_SHORT));}
int                 {YY_RETURN(node_type(INT, BT_INT32, CT_INT));}
long                {YY_RETURN(node_type(LONG, BT_INT32, CT_LONG));}
signed              {YY_RETURN(node_type(SIGNED, BT_INT32, CT_SIGNED));}
unsigned            {YY_RETURN(node_type(UNSIGNED, BT_UINT32, CT_UNSIGNED));}
float               {YY_RETURN(node_type(FLOAT, BT_FLOAT32, CT_INVALID));}
double              {YY_RETURN(node_type(DOUBLE, BT_FLOAT64, CT_DOUBLE));}


enum                {YY_RETURN(node_sym(ENUM));}
union               {YY_RETURN(node_sym(UNION));}
struct              {YY_RETURN(node_sym(STRUCT));}
NULL                {YY_RETURN(node_reg(ID));}

if                  {YY_RETURN(node_sym(IF));}
else                {YY_RETURN(node_sym(ELSE));}
do                  {YY_RETURN(node_sym(DO));}
while               {YY_RETURN(node_sym(WHILE));}
for                 {YY_RETURN(node_sym(FOR));}
return              {YY_RETURN(node_sym(RETURN));}
switch              {YY_RETURN(node_sym(SWITCH));}
case                {YY_RETURN(node_sym(CASE));}
break               {YY_RETURN(node_sym(BREAK));}
continue            {YY_RETURN(node_sym(CONTINUE));}
default             {YY_RETURN(node_sym(DEFAULT));}
goto                {YY_RETURN(node_sym(GOTO));}

typedef             {YY_RETURN(node_class(TYPEDEF, ClassTypedef));}
extern              {YY_RETURN(node_class(EXTERN,  ClassExtern));}
static              {YY_RETURN(node_class(STATIC,  ClassStatic));}
auto                {YY_RETURN(node_class(AUTO,    ClassAuto));}
register            {YY_RETURN(node_class(REGISTER,ClassRegister));}

const               {YY_RETURN(node_qulfr(CONST,   QulfrConst));}
volatile            {YY_RETURN(node_qulfr(VOLATILE,QulfrVolatile));}

asm                 {YY_RETURN(node_sym(ASM));}

{int}               {YY_RETURN(node_int());}
{float}             {YY_RETURN(node_float());}

{invalidnum}        {YY_RETURN(node_invalid_num());}
{literal}           {YY_RETURN(node_reg(LITERAL));}
{string}            {YY_RETURN(node_reg(STRING));}
{id}                {YY_RETURN(node_reg(ID));}
{linecomment}       {/*do nothing*/}

"/*"                      {BEGIN(BLOCK_COMMENT);}
<BLOCK_COMMENT>\n         {
	yycolumn = 1;
	store_current_line_head(yytext + 1);
}
<BLOCK_COMMENT>[^*\n]*    {}
<BLOCK_COMMENT>\*[^*/\n]* {}
<BLOCK_COMMENT>"*/"       {BEGIN(0);}
<BLOCK_COMMENT><<EOF>>    {
	node_t *pnd = new_node();
	pnd->location.first_line = yylineno - 1;
	pnd->location.last_line = yylineno - 1;
	pnd->location.first_column = yycolumn;
	pnd->location.last_column = yycolumn;

	active_node = pnd;
	report_error("unterminated comment");

	yyterminate();
}
.					{
	node_invalid_token();
	report_error("stray '%s' in program", yytext);
}

%%

#define RECORD_POSITION(pnd)							\
	pnd->location.first_line = yylloc.first_line;		\
	pnd->location.last_line = yylloc.last_line;			\
	pnd->location.first_column = yylloc.first_column;	\
	pnd->location.last_column = yylloc.last_column;

#define NODE_SET_VALUE(_pnd, _token, _production)		\
	yylval.pnd = _pnd;									\
	_pnd->token = _token;								\
	_pnd->production = _production;						\
	RECORD_POSITION(_pnd);

static int node_blank(int token) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, token, 0);

	return token;
}

static int node_qulfr(int token, int qulfr) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, QulfrClass, token);

	QNC_OF(pnd).qulfr = qulfr;

	return QulfrClass;
}

static int node_class(int token, int class) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, QulfrClass, token);

	QNC_OF(pnd).class = class;

	return QulfrClass;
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

static int node_type(int token, int bt, int combine_type) {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, TYPE, token);

	pnd->eni.combine_type = combine_type;
	pnd->dt = convert_btype_to_pointer(bt);

	return TYPE;
}

static int integer_suffix(char *ptext) {
	int lnum = 0;
	int unum = 0;

	while(*ptext) {
		if(*ptext == 'l' || *ptext == 'L')
			lnum ++;
		else if(*ptext == 'u' || *ptext == 'U')
			unum ++;
		else
			assert(0);
		ptext ++;
	}

	assert(lnum <= 2 || unum <= 1);

	static int convert_array[3][2] = {
		[0] = { [0] = BT_INT,   [1] = BT_UINT32, },
		[1] = { [0] = BT_INT32, [1] = BT_UINT32, },
		[2] = { [0] = BT_INT64, [1] = BT_UINT64, },
	};

	return convert_array[lnum][unum];
}

static int node_int() {
	char *ptext;
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, NUM, 0);

	errno = 0;
	uint64_t val = strtoull(yytext, &ptext, 0);
	bool overflow = errno == ERANGE;

	int bt = integer_suffix(ptext);

	if( (bt == BT_INT32 && val > 2147483647)
	|| (bt == BT_UINT32 && val > 4294967295) ) {
		warning_at(pnd, "integer literal is too large for %s suffix", ptext);
	} else if(overflow || (bt != BT_UINT64 && val > INT64_MAX)) {
		warning_at(pnd, "integer literal is too large to be represented in any integer type");
	}

	pnd->dt = convert_btype_to_pointer(bt);
	
	if(bt == BT_INT64 || bt == BT_UINT64)
		VAL_OF(pnd).i64 = val;
	else
		VAL_OF(pnd).i32 = val;


	return NUM;
}

static int node_float() {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, NUM, 0);

	VAL_OF(pnd).f32 = atof(yytext);
	pnd->dt = convert_btype_to_pointer(BT_FLOAT);

	return NUM;
}

static int node_invalid_num() {
	node_t *pnd = new_node();

	NODE_SET_VALUE(pnd, NUM, 0);

	pnd->dt = convert_btype_to_pointer(BT_INT);

	if(strseek(yytext, '.')) {
		error_at(pnd, "invalid number '%s' in floating constant", yytext);
		pnd->dt = convert_btype_to_pointer(BT_FLOAT);
	}else if(yytext[0] == '0') {
		if(yytext[1] == 'x' || yytext[1] == 'X') {
			error_at(pnd, "invalid number '%s' in hexadecimal constant", yytext);
		}else{
			error_at(pnd, "invalid number '%s' in octal constant", yytext);
		}
	}else{
		error_at(pnd, "invalid number '%s' in decimal constant", yytext);
	}
	return NUM;
}

static void node_invalid_token() {
	static node_t node;
	NODE_SET_VALUE((&node), 0, 0);
}

static int node_reg(int token) {
	node_t *pnd = new_node();
	NODE_SET_VALUE(pnd, token, 0);

	switch(token) {
	case LITERAL:
		pnd->dt = convert_btype_to_pointer(BT_INT32);
		FLAG_OF(pnd).lrv = EF_RIGHT_VALUE;
		/* A character constant holds an int, not an owned string. */
		VAL_OF(pnd).i32 = register_literal(yytext);
		break;
	case STRING:
		FLAG_OF(pnd).lrv = EF_LEFT_VALUE;
		VAL_OF(pnd).string = register_string(yytext);
		pnd->dt = convert_string_type_to_pointer(VAL_OF(pnd).string);
		break;
	case ID: {
			pnd->id = copy_string_l(yytext, yyleng);

			ident_t *find_identifier(char *id);

			char *redef_id = stradd(".rd.", yytext);
			ident_t *ii = find_ident(redef_id);
			free(redef_id);

			if(ii && active_node
			&& active_node->token != CompType) {
				pnd->token = TYPE_NAME;
				token = pnd->token;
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

	pnd->dt = new_type();

	VAL_OF(pnd).i32 = yylineno;
	pnd->dt = convert_btype_to_pointer(BT_INT32);
	return NUM;
}

static int reg_macro_func() {
	node_t *pnd = new_node();
	NODE_SET_VALUE(pnd, STRING, 0);

	pnd->dt = convert_btype_to_pointer(BT_STRING);
	VAL_OF(pnd).string = strdup("test_func");
	FLAG_OF(pnd).lrv = EF_LEFT_VALUE;
	return STRING;
}

static int reg_macro_file() {
	node_t *pnd = new_node();
	NODE_SET_VALUE(pnd, STRING, 0);

	pnd->dt = convert_btype_to_pointer(BT_STRING);
	VAL_OF(pnd).string = strdup(global_current_filename);
	// yytext = VAL_OF(pnd).string;
	FLAG_OF(pnd).lrv = EF_LEFT_VALUE;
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
	vector_clear(&yylines);

	yycurline = YY_CURRENT_BUFFER->yy_ch_buf;
	store_current_line_head(yycurline);
}


YY_BUFFER_STATE yy_current_buffer() {
	return YY_CURRENT_BUFFER;
}

void scan_from_string(const char *string) {
	extern bool is_syntax_error;

	is_syntax_error = false;
	YY_BUFFER_STATE buffer_state = yy_scan_string(string);
	yy_switch_to_buffer(buffer_state);
	reset_yylines();
	yyparse();
	yylex_destroy();
}

char yy_end_char() {
	return yy_hold_char;
}

int init_lexical() {
	vector_init(&yylines, sizeof(char *));
#ifdef DEBUG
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
