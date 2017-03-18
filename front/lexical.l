%{
#include "front-com.h"

/*function declaration*/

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
void increase_actionlevel();
// decrease current action scope depth
void decrease_actionlevel();

// point to current line header
char *yylineptr;

#define YY_NO_UNPUT
#define YY_NO_INPUT

/*lexerr*/
int yycolumn = 1;

extern YYLTYPE yylloc;

#define YY_USER_ACTION do { \
		yylloc.first_line = yylloc.last_line = yylineno; \
		yylloc.first_column = yycolumn; \
		yylloc.last_column = yycolumn+yyleng-1; \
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
static int symbol(int syntaxval);
// qualifier
static int qulfr(int token);
// type: int, float, double
static int type(int rawtoken, int typeinfo);
// number
static int num(int specval);
// id, string, literal
static int reg(int syntaxval);
// relation operator: <, >, <=, >=, ==, !=
static int relop(int token);
// assign operator: <<=, >>=, +=, -=, *=, /=
static int equop(int token);

%}

%option yylineno
%option noyywrap

float            ((([0-9]+\.([0-9]+)?)|(([0-9]+)?\.([0-9]+)))([eE][+-]?[0-9]+)?)|([0-9]+[eE][+-]?[0-9]+)
int              ([1-9][0-9]*|0)
hex              0[xX][0-9a-fA-F]+
oct              0[1-7][0-7]*
invalidnum       \.*[0-9][_a-zA-Z0-9\.]*
singlestring     \"([^\"]*(\\\")?)*\"
string           {singlestring}([ \t\r\n]*{singlestring})*
literal          \'([^\']*(\\\')?)*\'
id               [_a-zA-Z][_a-zA-Z0-9]*
nb               [ \t\f\r]*
blockcomment     (?s:\/\*([^\*]|\*[^\/])*\*\/)
linecomment      \/\/.*$
invalidcomment   \/\*([^\*]|\*[^\/])*$

%%
^{nb}#{nb}define    {return symbol(MACRO_DEFINE);}
^{nb}#{nb}undef     {return symbol(MACRO_UNDEF);}
^{nb}#{nb}ifdef     {return symbol(MACRO_IFDEF);}
^{nb}#{nb}ifndef    {return symbol(MACRO_IFNDEF);}
^{nb}#{nb}if        {return symbol(MACRO_IF);}
^{nb}#{nb}elif      {return symbol(MACRO_ELIF);}
^{nb}#{nb}else      {return symbol(MACRO_ELSE);}
^{nb}#{nb}endif     {return symbol(MACRO_ENDIF);}
^{nb}#{nb}line      {return symbol(MACRO_LINE);}
^{nb}#{nb}warning   {return symbol(MACRO_WARNING);}
^{nb}#{nb}error     {return symbol(MACRO_ERROR);}
^{nb}#{nb}include   {return symbol(MACRO_INCLUDE);}
"#"                 {return symbol(STRINGIFY);}
"##"                {return symbol(CONCAT);}
"__LINE__"          {return reg_macro_line();}
"__func__"          {return reg_macro_func();}
"__FILE__"          {return reg_macro_file();}
"__VA_ARGS__"       {return symbol(VA_ARGS);}
"defined"           {return symbol(DEFINED);}

"="                 {return symbol(ASSIGNOP);}
"=="                {return symbol(EQ);}
"!="                {return symbol(NE);}
"<"                 {return relop(LT);}
"<="                {return relop(LE);}
">"                 {return relop(GT);}
">="                {return relop(GE);}

"<<"                {return symbol(LSHIFT);}
">>"                {return symbol(RSHIFT);}
"<<="               {return symbol(LSHIFTE);}
">>="               {return symbol(RSHIFTE);}

"+"                 {return symbol(ADD);}
"-"                 {return symbol(SUB);}
"*"                 {return symbol(MULT);}
"/"                 {return symbol(DIV);}
"%"                 {return symbol(MOD);}
"++"                {return symbol(INC);}
"--"                {return symbol(DEC);}
"+="                {return equop(ADDE);}
"-="                {return equop(SUBE);}
"*="                {return equop(MULTE);}
"/="                {return equop(DIVE);}
"%="                {return equop(MODE);}
"&="                {return equop(ANDE);}
"|="                {return equop(ORE);}
"^="                {return equop(XORE);}

"&"                 {return symbol(AND);}
"|"                 {return symbol(OR);}
"^"                 {return symbol(XOR);}
"~"                 {return symbol(NOT);}
"&&"                {return symbol(LAND);}
"||"                {return symbol(LOR);}
"!"                 {return symbol(LNOT);}
"sizeof"            {return symbol(SIZEOF);}

"("                 {return symbol(LP);}
")"                 {return symbol(RP);}
"["                 {return symbol(LB);}
"]"                 {return symbol(RB);}
"{"                 {increase_actionlevel();return symbol(LC);}
"}"                 {return symbol(RC);}
"."                 {return symbol(DOT);}
"->"                {return symbol(PTR);}
","                 {return symbol(COMMA);}
"?"                 {return symbol(QOP);}
":"                 {return symbol(COLON);}
";"                 {return symbol(SEMI);}
"..."               {return symbol(ELLIPSIS);}
\\\n                {yylineptr = yytext + 2; yycolumn = 1;}
\n                  {
						yylineptr = yytext + 1;
						yycolumn = 1;
						return symbol(NEWLINE);
					}
[ \t\r\f]+          {return symbol(SPACE);}

void                {return type(VOID, MAKE_WORD(SpecTypeVoid, false));}
bool                {return type(BOOL, MAKE_WORD(SpecTypeUint8, false));}
char                {return type(CHAR, MAKE_DWORD2(CombineTypeChar, MAKE_WORD(SpecTypeInt8, true)));}
short               {return type(SHORT, MAKE_DWORD2(CombineTypeShort, MAKE_WORD(SpecTypeInt16, true)));}
int                 {return type(INT, MAKE_DWORD2(CombineTypeInt, MAKE_WORD(SpecTypeInt32, true)));}
long                {return type(LONG, MAKE_DWORD2(CombineTypeLong, MAKE_WORD(SpecTypeInt32, true)));}
signed              {return type(SIGNED, MAKE_DWORD2(CombineTypeSigned, MAKE_WORD(SpecTypeInt32, true)));}
unsigned            {return type(UNSIGNED, MAKE_DWORD2(CombineTypeUnsigned, MAKE_WORD(SpecTypeUint32, true)));}
float               {return type(FLOAT, MAKE_WORD(SpecTypeFloat32, false));}
double              {return type(DOUBLE, MAKE_DWORD2(CombineTypeDouble, MAKE_WORD(SpecTypeFloat64, true)));}
int8_t              {return type(INT8T, MAKE_WORD(SpecTypeInt8, false));}
int16_t             {return type(INT16T, MAKE_WORD(SpecTypeInt16, false));}
int32_t             {return type(INT32T, MAKE_WORD(SpecTypeInt32, false));}
int64_t             {return type(INT64T, MAKE_WORD(SpecTypeInt64, false));}
uint8_t             {return type(UINT8T, MAKE_WORD(SpecTypeUint8, false));}
uint16_t            {return type(UINT16T, MAKE_WORD(SpecTypeUint16, false));}
uint32_t            {return type(UINT32T, MAKE_WORD(SpecTypeUint32, false));}
uint64_t            {return type(UINT64T, MAKE_WORD(SpecTypeUint64, false));}
size_t              {return type(SIZET, MAKE_WORD(SpecTypeUint32, false));}
uintptr_t           {return type(UINTPTRT, MAKE_WORD(SpecTypeUint32, false));}
off_t               {return type(OFFT, MAKE_WORD(SpecTypeInt32, false));}

enum                {return symbol(ENUM);}
union               {return symbol(UNION);}
struct              {return symbol(STRUCT);}
NULL                {return symbol(NIL);}

if                  {return symbol(IF);}
else                {return symbol(ELSE);}
do                  {return symbol(DO);}
while               {return symbol(WHILE);}
for                 {return symbol(FOR);}
return              {return symbol(RETURN);}
switch              {return symbol(SWITCH);}
case                {return symbol(CASE);}
break               {return symbol(BREAK);}
default             {return symbol(DEFAULT);}
goto                {return symbol(GOTO);}

typedef             {return qulfr(QulfrTypedef);}
extern              {return qulfr(QulfrExtern);}
static              {return qulfr(QulfrStatic);}
auto                {return qulfr(QulfrAuto);}
register            {return qulfr(QulfrRegister);}

const               {return qulfr(QulfrConst);}
volatile            {return qulfr(QulfrVolatile);}

{int}               {return num('i');}
{hex}               {return num('x');}
{oct}               {return num('o');}
{float}             {return num('f');}

{invalidnum}        {
	if(strseek(yytext, '.')) {
		report_error("invalid digit '%s' in floating constant", yytext);
	}else if(yytext[0] == '0') {
		if(yytext[1] == 'x' || yytext[1] == 'X') {
			report_error("invalid digit '%s' in hexadecimal constant", yytext);
		}else{
			report_error("invalid digit '%s' in octal constant", yytext);
		}
	}else{
		report_error("invalid digit '%s' in decimal constant", yytext);
	}
	return symbol(NUM);
}
{literal}           {return reg(LITERAL);}
{string}            {return reg(STRING);}
{id}                {return reg(ID);}
{blockcomment}      {/*do nothing*/}
{linecomment}       {/*do nothing*/}
{invalidcomment}    {
	report_error("unterminated comment");
}
.					{
	report_error("stray '%s' in program", yytext);
}

%%

static int qulfr(int token) {
	node_t *pnd = new_node();
	pnd->token = TypeQulfr;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	pnd->cv.ex = token;
	yylval.pnd = pnd;
	return TypeQulfr;
}

static int equop(int token) {
	node_t *pnd = new_node();
	pnd->token = EQUOP;
	pnd->production = token;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;
	return EQUOP;
}

static int relop(int token) {
	node_t *pnd = new_node();
	pnd->token = RELOP;
	pnd->production = token;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;
	return RELOP;
}

static int symbol(int lexval) {
	node_t *pnd = new_node();
	pnd->token = lexval;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;
	return lexval;
}

static int type(int token, int typeinfo) {
	/* +----------------+--------+--------+
	 * |       ct       |   bt   |   0/1  |
	 * +----------------+--------+--------+
	 */
	node_t *pnd = new_node();
	pnd->token = TYPE;
	pnd->production = token;
	pnd->cv.t = typeinfo;
	pnd->dt = convert_btype_to_pointer(WORD_PART1(typeinfo));
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;
	return TYPE;
}

static int reg_macro_line() {
	node_t *pnd = new_node();
	pnd->token = NUM;
	pnd->dt = new_spec();//FIXME:overflow of int
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;

	pnd->cv.t = SpecTypeInt32;
	pnd->cv.i = yylineno;
	return NUM;
}

static int reg_macro_func() {
	node_t *pnd = new_node();
	pnd->token = STRING;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;

	pnd->lrv = SpecLvalue;
	pnd->dt = convert_btype_to_pointer(SpecTypeString);
	pnd->cv.str = "test_func";
	return STRING;
}

static int reg_macro_file() {
	node_t *pnd = new_node();
	pnd->token = STRING;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;

	pnd->lrv = SpecLvalue;
	pnd->dt = convert_btype_to_pointer(SpecTypeString);
	pnd->cv.str = "test_file";
	return STRING;
}

static int num(int numtype) {
	char *pstr = yytext;
	node_t *pnd = new_node();
	pnd->token = NUM;
	pnd->dt = new_spec();//FIXME:overflow of int
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;

	switch(numtype) {
		case 'i':
			pnd->cv.t = SpecTypeInt32;
			pnd->cv.i = next_number(&pstr, 10);
			break;
		case 'o':
			pstr++;
			pnd->cv.t = SpecTypeInt32;
			pnd->cv.i = next_number(&pstr, 8);
			break;
		case 'x':
			pstr+=2;
			pnd->cv.t = SpecTypeInt32;
			pnd->cv.i = next_number(&pstr, 16);
			break;
		case 'f':
			pnd->cv.t = SpecTypeFloat32;
			pnd->cv.f = atof(pstr);
			break;
	}
	return NUM;
}

static int reg(int lexval) {
	node_t *pnd = new_node();
	pnd->token = lexval;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	yylval.pnd = pnd;

	switch(lexval)
	{
	case LITERAL:
		pnd->lrv = SpecRvalue;
		pnd->dt = convert_btype_to_pointer(SpecTypeInt8);
		pnd->cv.str = copy_string_l(yytext, yyleng);
		pnd->cv._8 = register_literal(yytext);
		break;
	case STRING:
		pnd->lrv = SpecLvalue;
		pnd->dt = convert_btype_to_pointer(SpecTypeString);
		pnd->cv.str = register_string(yytext);
		break;
	case ID:
		pnd->cv.id = copy_string_l(yytext, yyleng);
		break;
	}
	return lexval;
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


YY_BUFFER_STATE yy_current_buffer() {
	return YY_CURRENT_BUFFER;
}

int init_lexical() {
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
