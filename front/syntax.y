%{

#include "front-com.h"

int yylex();
int yyerror(const char *str, ...);

extern node_t *astroot;

extern char *yytext;

void push_function_parameters(node_t *declnspec, node_t *declr);

static node_t *invalid_parameter(node_t *spec, node_t *type, node_t *name, YYLTYPE *loc) {
	while (spec && !get_child_node(spec, TypeSpec))
		spec = get_child_node(spec, DeclnSpec);
	if (spec)
		error_at(name, "unexpected identifier '%s' in parameter declaration", name->id);
	else
		error_at(type, "unknown type name '%s'", type->id);
	node_t *param = new_sym_node(ParaDecln, loc);
	param->id = name->id;
	param->dt = convert_btype_to_pointer(BT_BAD);
	return param;
}

%}

%locations

%union {
	node_t *pnd;
}

%nonassoc LOWWER_THAN_ELSE
%nonassoc ELSE

%token<pnd>
	ID NUM STRING LITERAL SIZEOF TYPE_NAME
	COMMA DOT PTR QOP COLON
	ASSIGNOP DIVE MULTE MODE ADDE SUBE LSHIFTE RSHIFTE ANDE XORE ORE
	LAND LOR OR XOR AND
	EQ NE LT LE GE GT
	LSHIFT RSHIFT ADD SUB MULT DIV MOD
	INC DEC LNOT NOT
	TYPEDEF EXTERN STATIC AUTO REGISTER CONST VOLATILE
	STRUCT UNION ENUM ELLIPSIS
	CASE DEFAULT IF ELSE SWITCH WHILE DO FOR GOTO CONTINUE BREAK RETURN
	LC RC LB RB LP RP SEMI
	TYPE NIL ASM TYPE_CAST
	CHAR SHORT INT LONG SIGNED UNSIGNED FLOAT DOUBLE VOID
	QulfrClass EQUOP RELOP UNARYOP
	NEWLINE MACRO_DEFINE MACRO_UNDEF 
	MACRO MACRO_IFDEF MACRO_IFNDEF
	MACRO_IF MACRO_ELIF MACRO_ELSE MACRO_ENDIF
	MACRO_LINE MACRO_WARNING MACRO_ERROR MACRO_INCLUDE
	IDELLIPSIS STRINGIFY CONCAT SPACE VA_ARGS DEFINED
	NONTERMINAL_SYMBOL_END BAD_NODE

%nonassoc LOWWEST
%left COMMA
%right ASSIGNOP DIVE MULTE MODE ADDE SUBE LSHIFTE RSHIFTE ANDE XORE ORE EQUOP
%right QOP COLON
%left LOR
%left LAND
%left OR
%left XOR
%left AND
%left EQ NE
%left LT LE GE GT RELOP
%left LSHIFT RSHIFT
%left ADD SUB
%left MULT DIV MOD
%right INC DEC LNOT NOT SIZEOF TAKE_ADDR INDIRECTION
%left DOT PTR LB RB
%left LP RP

%type<pnd>
	Program
	ExtDecln
	ExtDeclnList
	FuncDef
	ExpList
	Decln
	DeclnSpec
	InitorDeclrList
	InitorDeclr
	TypeSpec
	CompSpec
	CompType
	CompDeclnList
	CompDecln
	CompDeclrList
	CompDeclr
	EnumSpec
	EnumorList
	Enumor
	Declr
	DirectDeclr
	StarList
	QulfrClassList
	ParaTypeList
	ParaList
	ParaDecln
	IdList
	TypeName
	AbstDeclr
	DirectAbstDeclr
	Listor
	ListorList
	StmtList
	ExpStmt
	CompSt
	STRING_LIST
	Stmt
	Exp
	AsmStmt
	AsmOutput
	AsmOutputList
	AsmOutputOperands
	AsmInput
	AsmInputList
	AsmInputOperands
	AsmClobber
	AsmClobberList
	AsmClobberOperands

%start Program
%%

Program
	:ExtDeclnList {astroot = build_subast(AST_Program_is_ExtDeclnList, &@$, $1);}
;

ExtDeclnList
	:ExtDecln {$$ = build_nodelist_is_node(AST_ExtDeclnList_is_ExtDecln, &@$, $1);}
	|ExtDeclnList ExtDecln {$$ = build_nodelist_is_nodelist_node(AST_ExtDeclnList_is_ExtDeclnList_ExtDecln, &@$, $1, $2);}
;

ExtDecln
	:FuncDef {$$ = build_subast(AST_ExtDecln_is_FuncDef, &@$, $1);}
	|Decln {$$ = build_subast(AST_ExtDecln_is_Decln, &@$, $1);}
;

FuncDef
	:DeclnSpec Declr {push_function_parameters($1, $2);} CompSt {$$ = build_subast(AST_FuncDef_is_DeclnSpec_Declr_CompSt, &@$, $1, $2, $4);}
;

ExpList
	:Exp %prec ASSIGNOP {$$ = build_nodelist_is_node(AST_ExpList_is_Exp, &@$, $1);}
	|ExpList COMMA Exp {$$ = build_nodelist_is_nodelist_node(AST_ExpList_is_ExpList_COMMA_Exp, &@$, $1, $3);}
;

Decln
	:DeclnSpec SEMI {$$ = build_subast(AST_Decln_is_DeclnSpec_SEMI, &@$, $1, $2);}
	|DeclnSpec InitorDeclrList SEMI {$$ = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &@$, $1, $2, $3);}
;

DeclnSpec
	:TypeSpec {$$ = build_subast(AST_DeclnSpec_is_TypeSpec, &@$, $1);}
	|TypeSpec DeclnSpec {$$ = build_subast(AST_DeclnSpec_is_TypeSpec_DeclnSpec, &@$, $1, $2);}
	|QulfrClass {$$ = build_subast(AST_DeclnSpec_is_QulfrClass, &@$, $1);}
	|QulfrClass DeclnSpec {$$ = build_subast(AST_DeclnSpec_is_QulfrClass_DeclnSpec, &@$, $1, $2);}
;

InitorDeclrList
	:InitorDeclr {$$ = build_nodelist_is_node(AST_InitorDeclrList_is_InitorDeclr, &@$, $1);}
	|InitorDeclrList COMMA InitorDeclr {$$ = build_nodelist_is_nodelist_node(AST_InitorDeclrList_is_InitorDeclrList_COMMA_InitorDeclr, &@$, $1, $3);}
;

InitorDeclr
	:Declr {$$ = build_subast(AST_InitorDeclr_is_Declr, &@$, $1);}
	|Declr ASSIGNOP Exp %prec ASSIGNOP {$$ = build_subast(AST_InitorDeclr_is_Declr_ASSIGNOP_Exp, &@$, $1, $2, $3);}
;

TypeSpec
	:TYPE {$$ = build_subast(AST_TypeSpec_is_TYPE, &@$, $1);}
	|CompSpec {$$ = build_subast(AST_TypeSpec_is_CompSpec, &@$, $1);}
	|EnumSpec {$$ = build_subast(AST_TypeSpec_is_EnumSpec, &@$, $1);}
	|TYPE_NAME {$$ = build_subast(AST_TypeSpec_is_TYPE_NAME, &@$, $1);}
;

CompSpec
	:CompType ID LC CompDeclnList RC {$$ = build_subast(AST_CompSpec_is_CompType_ID_LC_CompDeclnList_RC, &@$, $1, $2, $3, $4, $5);}
	|CompType LC CompDeclnList RC {$$ = build_subast(AST_CompSpec_is_CompType_LC_CompDeclnList_RC, &@$, $1, $2, $3, $4);}
	|CompType ID LC RC {$$ = build_subast(AST_CompSpec_is_CompType_ID_LC_RC, &@$, $1, $2, $3, $4);}
	|CompType LC RC {$$ = build_subast(AST_CompSpec_is_CompType_LC_RC, &@$, $1, $2, $3);}
	|CompType ID {$$ = build_subast(AST_CompSpec_is_CompType_ID, &@$, $1, $2);}
;

CompType
	:STRUCT {$$ = build_subast(AST_CompType_is_STRUCT, &@$, $1);}
	|UNION {$$ = build_subast(AST_CompType_is_UNION, &@$, $1);}
;

CompDeclnList
	:CompDecln {$$ = build_nodelist_is_node(AST_CompDeclnList_is_CompDecln, &@$, $1);}
	|CompDeclnList CompDecln {$$ = build_nodelist_is_nodelist_node(AST_CompDeclnList_is_CompDeclnList_CompDecln, &@$, $1, $2);}
;

CompDecln
	:DeclnSpec SEMI {$$ = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &@$, $1, $2);}
	|DeclnSpec CompDeclrList SEMI {$$ = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &@$, $1, $2, $3);}
;

CompDeclrList
	:CompDeclr {$$ = build_nodelist_is_node(AST_CompDeclrList_is_CompDeclr, &@$, $1);}
	|CompDeclrList COMMA CompDeclr {$$ = build_nodelist_is_nodelist_node(AST_CompDeclrList_is_CompDeclrList_COMMA_CompDeclr, &@$, $1, $3);}
;

CompDeclr
	:Declr {$$ = build_subast(AST_CompDeclr_is_Declr, &@$, $1);}
	|COLON Exp {$$ = build_subast(AST_CompDeclr_is_COLON_Exp, &@$, $1, $2);}
	|Declr COLON Exp {$$ = build_subast(AST_CompDeclr_is_Declr_COLON_Exp, &@$, $1, $2, $3);}
;

EnumSpec
	:ENUM LC EnumorList RC {$$ = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_RC, &@$, $1, $2, $3, $4);}
	|ENUM LC EnumorList COMMA RC {$$ = build_subast(AST_EnumSpec_is_ENUM_LC_EnumorList_COMMA_RC, &@$, $1, $2, $3, $4, $5);}
	|ENUM ID LC EnumorList RC {$$ = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_RC, &@$, $1, $2, $3, $4, $5);}
	|ENUM ID LC EnumorList COMMA RC {$$ = build_subast(AST_EnumSpec_is_ENUM_ID_LC_EnumorList_COMMA_RC, &@$, $1, $2, $3, $4, $5, $6);}
	|ENUM ID {$$ = build_subast(AST_EnumSpec_is_ENUM_ID, &@$, $1, $2);}
;

EnumorList
	:Enumor {$$ = build_nodelist_is_node(AST_EnumorList_is_Enumor, &@$, $1);}
	|EnumorList COMMA Enumor {$$ = build_nodelist_is_nodelist_node(AST_EnumorList_is_EnumorList_COMMA_Enumor, &@$, $1, $3);}
;

Enumor
	:ID {$$ = build_subast(AST_Enumor_is_ID, &@$, $1);}
	|ID ASSIGNOP Exp {$$ = build_subast(AST_Enumor_is_ID_ASSIGNOP_Exp, &@$, $1, $2, $3);}
;

Declr
	:StarList DirectDeclr {$$ = build_subast(AST_Declr_is_StarList_DirectDeclr, &@$, $1, $2);}
	|DirectDeclr {$$ = build_subast(AST_Declr_is_DirectDeclr, &@$, $1);}
;

DirectDeclr
	:ID {$$ = build_subast(AST_DirectDeclr_is_ID, &@$, $1);}
	|LP Declr RP {$$ = build_subast(AST_DirectDeclr_is_LP_Declr_RP, &@$, $1, $2, $3);}
	|DirectDeclr LB Exp RB {$$ = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_Exp_RB, &@$, $1, $2, $3, $4);}
	|DirectDeclr LB RB {$$ = build_subast(AST_DirectDeclr_is_DirectDeclr_LB_RB, &@$, $1, $2, $3);}
	|DirectDeclr LP ParaTypeList RP {$$ = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP, &@$, $1, $2, $3, $4);}
	|DirectDeclr LP IdList RP {$$ = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_IdList_RP, &@$, $1, $2, $3, $4);}
	|DirectDeclr LP RP {$$ = build_subast(AST_DirectDeclr_is_DirectDeclr_LP_RP, &@$, $1, $2, $3);}
;

StarList
	:MULT {$$ = build_subast(AST_StarList_is_MULT, &@$, $1);}
	|MULT QulfrClassList {$$ = build_subast(AST_StarList_is_MULT_QulfrClassList, &@$, $1, $2);}
	|MULT StarList {$$ = build_subast(AST_StarList_is_MULT_StarList, &@$, $1, $2);}
	|MULT QulfrClassList StarList {$$ = build_subast(AST_StarList_is_MULT_QulfrClassList_StarList, &@$, $1, $2, $3);}
;

QulfrClassList
	:QulfrClass {$$ = build_subast(AST_QulfrClassList_is_QulfrClass, &@$, $1);}
	|QulfrClassList QulfrClass {$$ = build_subast(AST_QulfrClassList_is_QulfrClassList_QulfrClass, &@$, $1, $2);}
;

ParaTypeList
	:ParaList {$$ = build_subast(AST_ParaTypeList_is_ParaList, &@$, $1);}
	|ParaList COMMA ELLIPSIS {$$ = build_subast(AST_ParaTypeList_is_ParaList_COMMA_ELLIPSIS, &@$, $1, $2, $3);}
;

ParaList
	:ParaDecln {$$ = build_nodelist_is_node(AST_ParaList_is_ParaDecln, &@$, $1);}
	|ParaList COMMA ParaDecln {$$ = build_nodelist_is_nodelist_node(AST_ParaList_is_ParaList_COMMA_ParaDecln, &@$, $1, $3);}
;

ParaDecln
	:DeclnSpec Declr {$$ = build_subast(AST_ParaDecln_is_DeclnSpec_Declr, &@$, $1, $2);}
	|DeclnSpec AbstDeclr {$$ = build_subast(AST_ParaDecln_is_DeclnSpec_AbstDeclr, &@$, $1, $2);}
	|DeclnSpec {$$ = build_subast(AST_ParaDecln_is_DeclnSpec, &@$, $1);}
;

IdList
	:ID {$$ = build_nodelist_is_node(AST_IdList_is_ID, &@$, $1);}
	|ID COMMA IdList {$$ = build_nodelist_is_nodelist_node(AST_IdList_is_ID_COMMA_IdList, &@$, $1, $3);}
;

TypeName
	:DeclnSpec {$$ = build_subast(AST_TypeName_is_DeclnSpec, &@$, $1);}
	|DeclnSpec AbstDeclr {$$ = build_subast(AST_TypeName_is_DeclnSpec_AbstDeclr, &@$, $1, $2);}
;

AbstDeclr
	:StarList {$$ = build_subast(AST_AbstDeclr_is_StarList, &@$, $1);}
	|DirectAbstDeclr {$$ = build_subast(AST_AbstDeclr_is_DirectAbstDeclr, &@$, $1);}
	|StarList DirectAbstDeclr {$$ = build_subast(AST_AbstDeclr_is_StarList_DirectAbstDeclr, &@$, $1, $2);}
;

DirectAbstDeclr
	:LP AbstDeclr RP {$$ = build_subast(AST_DirectAbstDeclr_is_LP_AbstDeclr_RP, &@$, $1, $2, $3);}
	|LB RB {$$ = build_subast(AST_DirectAbstDeclr_is_LB_RB, &@$, $1, $2);}
	|LB Exp RB {$$ = build_subast(AST_DirectAbstDeclr_is_LB_Exp_RB, &@$, $1, $2, $3);}
	|DirectAbstDeclr LB RB {$$ = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_RB, &@$, $1, $2, $3);}
	|DirectAbstDeclr LB Exp RB {$$ = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LB_Exp_RB, &@$, $1, $2, $3, $4);}
	|LP RP {$$ = build_subast(AST_DirectAbstDeclr_is_LP_RP, &@$, $1, $2);}
	|LP ParaTypeList RP {$$ = build_subast(AST_DirectAbstDeclr_is_LP_ParaTypeList_RP, &@$, $1, $2, $3);}
	|DirectAbstDeclr LP RP {$$ = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_RP, &@$, $1, $2, $3);}
	|DirectAbstDeclr LP ParaTypeList RP {$$ = build_subast(AST_DirectAbstDeclr_is_DirectAbstDeclr_LP_ParaTypeList_RP, &@$, $1, $2, $3, $4);}
;

Listor
	:Exp %prec ASSIGNOP {$$ = build_subast(AST_Listor_is_Exp, &@$, $1);}
	|DOT ID ASSIGNOP Exp %prec ASSIGNOP {$$ = build_subast(AST_Listor_is_DOT_ID_ASSIGNOP_Exp, &@$, $1, $2, $3, $4);}
	|LB Exp RB ASSIGNOP Exp %prec ASSIGNOP {$$ = build_subast(AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp, &@$, $1, $2, $3, $4, $5);}
;

ListorList
	:Listor {$$ = build_nodelist_is_node(AST_ListorList_is_Listor, &@$, $1);}
	|ListorList COMMA Listor {$$ = build_nodelist_is_nodelist_node(AST_ListorList_is_ListorList_COMMA_Listor, &@$, $1, $3);}
;

StmtList
	:Stmt {$$ = build_nodelist_is_node(AST_StmtList_is_Stmt, &@$, $1);}
	|StmtList Stmt {$$ = build_nodelist_is_nodelist_node(AST_StmtList_is_StmtList_Stmt, &@$, $1, $2);}
;

ExpStmt
	:Decln {$$ = build_subast(AST_ExpStmt_is_Decln, &@$, $1);}
	|Exp SEMI {$$ = build_subast(AST_ExpStmt_is_Exp_SEMI, &@$, $1, $2);}
	|SEMI {$$ = build_subast(AST_ExpStmt_is_SEMI, &@$, $1);}
;

CompSt
	:LC RC {$$ = build_subast(AST_CompSt_is_LC_RC, &@$, $1, $2);}
	|LC StmtList RC {$$ = build_subast(AST_CompSt_is_LC_StmtList_RC, &@$, $1, $2, $3);}
;

AsmOutput
	:STRING_LIST LP Exp RP {$$ = build_subast(AST_AsmOutput_is_STRING_LIST_LP_Exp_RP, &@$, $1, $2, $3,$4);}
;

AsmOutputList
	:AsmOutput {$$ = build_nodelist_is_node(AST_AsmOutputList_is_AsmOutput, &@$, $1);}
	|AsmOutputList COMMA AsmOutput {$$ = build_nodelist_is_nodelist_node(AST_AsmOutputList_is_AsmOutputList_COMMA_AsmOutput, &@$, $1, $3);}
;

AsmOutputOperands
	:COLON AsmOutputList {$$ = build_subast(AST_AsmOutputOperands_is_COLON_AsmOutputList, &@$, $1, $2);}
	|COLON {$$ = build_subast(AST_AsmOutputOperands_is_COLON, &@$, $1);}
;

AsmInput
	:STRING_LIST LP Exp RP {$$ = build_subast(AST_AsmInput_is_STRING_LIST_LP_Exp_RP, &@$, $1, $2, $3,$4);}
;

AsmInputList
	:AsmInput {$$ = build_nodelist_is_node(AST_AsmInputList_is_AsmInput, &@$, $1);}
	|AsmInputList COMMA AsmInput {$$ = build_nodelist_is_nodelist_node(AST_AsmInputList_is_AsmInputList_COMMA_AsmInput, &@$, $1, $3);}
;

AsmInputOperands
	:COLON AsmInputList {$$ = build_subast(AST_AsmInputOperands_is_COLON_AsmInputList, &@$, $1, $2);}
	|COLON {$$ = build_subast(AST_AsmInputOperands_is_COLON, &@$, $1);}
;

AsmClobber
	:STRING_LIST LP Exp RP {$$ = build_subast(AST_AsmClobber_is_STRING_LIST_LP_Exp_RP, &@$, $1, $2, $3,$4);}
;

AsmClobberList
	:AsmClobber {$$ = build_nodelist_is_node(AST_AsmClobberList_is_AsmClobber, &@$, $1);}
	|AsmClobberList COMMA AsmClobber {$$ = build_nodelist_is_nodelist_node(AST_AsmClobberList_is_AsmClobberList_COMMA_AsmClobber, &@$, $1, $3);}
;

AsmClobberOperands
	:COLON AsmClobberList {$$ = build_subast(AST_AsmClobberOperands_is_COLON_AsmClobberList, &@$, $1, $2);}
	|COLON {$$ = build_subast(AST_AsmClobberOperands_is_COLON, &@$, $1);}
;

AsmStmt
	:ASM LP STRING_LIST RP SEMI {$$ = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_RP_SEMI, &@$, $1, $2, $3, $4, $5);}
	|ASM LP STRING_LIST AsmOutputOperands RP SEMI {$$ = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_RP_SEMI, &@$, $1, $2, $3, $4, $5, $6);}
	|ASM LP STRING_LIST AsmOutputOperands AsmInputOperands RP SEMI {$$ = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_RP_SEMI, &@$, $1, $2, $3, $4, $5, $6, $7);}
	|ASM LP STRING_LIST AsmOutputOperands AsmInputOperands AsmClobberOperands RP SEMI {$$ = build_subast(AST_AsmStmt_is_ASM_LP_STRING_LIST_AsmOutputOperands_AsmInputOperands_AsmClobberOperands_RP_SEMI, &@$, $1, $2, $3, $4, $5, $6, $7, $8);}
;

Stmt
	:SEMI {$$ = build_subast(AST_Stmt_is_SEMI, &@$, $1);}
	|Decln {$$ = build_subast(AST_Stmt_is_Decln, &@$, $1);}
	|Exp SEMI {$$ = build_subast(AST_Stmt_is_Exp_SEMI, &@$, $1, $2);}
	|AsmStmt {$$ = build_subast(AST_Stmt_is_AsmStmt, &@$, $1);}
	|CompSt {$$ = build_subast(AST_Stmt_is_CompSt, &@$, $1);}
	|GOTO ID SEMI {$$ = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &@$, $1, $2, $3);}
	|ID COLON {$$ = build_subast(AST_Stmt_is_ID_COLON, &@$, $1, $2);}
	|CONTINUE SEMI {$$ = build_subast(AST_Stmt_is_CONTINUE_SEMI, &@$, $1, $2);}
	|BREAK SEMI {$$ = build_subast(AST_Stmt_is_BREAK_SEMI, &@$, $1, $2);}
	|RETURN SEMI {$$ = build_subast(AST_Stmt_is_RETURN_SEMI, &@$, $1, $2);}
	|RETURN Exp SEMI {$$ = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &@$, $1, $2, $3);}
	|IF LP Exp RP Stmt %prec LOWWER_THAN_ELSE {$$ = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt, &@$, $1, $2, $3, $4, $5);}
	|IF LP Exp RP Stmt ELSE Stmt {$$ = build_subast(AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt, &@$, $1, $2, $3, $4, $5, $6, $7);}
	|SWITCH LP Exp RP Stmt {$$ = build_subast(AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt, &@$, $1, $2, $3, $4, $5);}
	|CASE Exp COLON Stmt {$$ = build_subast(AST_Stmt_is_CASE_Exp_COLON_Stmt, &@$, $1, $2, $3, $4);}
	|DEFAULT COLON Stmt {$$ = build_subast(AST_Stmt_is_DEFAULT_COLON_Stmt, &@$, $1, $2, $3);}
	|WHILE LP Exp RP Stmt {$$ = build_subast(AST_Stmt_is_WHILE_LP_Exp_RP_Stmt, &@$, $1, $2, $3, $4, $5);}
	|DO Stmt WHILE LP Exp RP SEMI {$$ = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &@$, $1, $2, $3, $4, $5, $6, $7);}
	|FOR LP ExpStmt ExpStmt RP Stmt {$$ = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt, &@$, $1, $2, $3, $4, $5, $6);}
	|FOR LP ExpStmt ExpStmt Exp RP Stmt {$$ = build_subast(AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt, &@$, $1, $2, $3, $4, $5, $6, $7);}
;

STRING_LIST
	:STRING {
		$$ = build_nodelist_is_node(AST_STRING_LIST_is_STRING, &@1, $1);
		VAL_OF($$).string = copy_string(VAL_OF($1).string);
		$$->dt = convert_string_type_to_pointer(VAL_OF($$).string);
	}
	|STRING_LIST STRING {
		char *join_string = stradd(VAL_OF($1).string, VAL_OF($2).string);
		$$ = build_nodelist_is_nodelist_node(AST_STRING_LIST_is_STRING_LIST_STRING, &@$, $1, $2);
		free(VAL_OF($$).string);
		VAL_OF($$).string = join_string;

		$$->dt = convert_string_type_to_pointer(join_string);
	}
;

Exp
	:ID {$$ = build_subast(AST_Exp_is_ID, &@$, $1);}
	|NUM {$$ = build_subast(AST_Exp_is_NUM, &@$, $1);}
	|STRING_LIST {$$ = build_subast(AST_Exp_is_STRING_LIST, &@$, $1);}
	|LITERAL {$$ = build_subast(AST_Exp_is_LITERAL, &@$, $1);}
	|LP Exp RP {$$ = build_subast(AST_Exp_is_LP_Exp_RP, &@$, $1, $2, $3);}
	|Exp LB Exp RB {$$ = build_subast(AST_Exp_is_Exp_LB_Exp_RB, &@$, $1, $2, $3, $4);}
	|Exp LP RP {$$ = build_subast(AST_Exp_is_Exp_LP_RP, &@$, $1, $2, $3);}
	|Exp LP ExpList RP {$$ = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &@$, $1, $2, $3, $4);}
	|Exp DOT ID {$$ = build_subast(AST_Exp_is_Exp_DOT_ID, &@$, $1, $2, $3);}
	|Exp PTR ID {$$ = build_subast(AST_Exp_is_Exp_PTR_ID, &@$, $1, $2, $3);}
	|AND Exp %prec TAKE_ADDR {$$ = build_subast(AST_Exp_is_AND_Exp, &@$, $1, $2);}
	|MULT Exp %prec INDIRECTION {$$ = build_subast(AST_Exp_is_MULT_Exp, &@$, $1, $2);}
	|Exp INC {$$ = build_subast(AST_Exp_is_Exp_INC, &@$, $1, $2);}
	|Exp DEC {$$ = build_subast(AST_Exp_is_Exp_DEC, &@$, $1, $2);}
	|INC Exp {$$ = build_subast(AST_Exp_is_INC_Exp, &@$, $1, $2);}
	|DEC Exp {$$ = build_subast(AST_Exp_is_DEC_Exp, &@$, $1, $2);}
	|ADD Exp %prec INDIRECTION {$$ = build_subast(AST_Exp_is_ADD_Exp, &@$, $1, $2);}
	|SUB Exp %prec INDIRECTION {$$ = build_subast(AST_Exp_is_SUB_Exp, &@$, $1, $2);}
	|NOT Exp {$$ = build_subast(AST_Exp_is_NOT_Exp, &@$, $1, $2);}
	|LNOT Exp {$$ = build_subast(AST_Exp_is_LNOT_Exp, &@$, $1, $2);}
	|SIZEOF Exp {$$ = build_subast(AST_Exp_is_SIZEOF_Exp, &@$, $1, $2);}
	|SIZEOF LP TypeName RP {$$ = build_subast(AST_Exp_is_SIZEOF_LP_TypeName_RP, &@$, $1, $2, $3, $4);}
	|LP TypeName RP Exp %prec INDIRECTION {$$ = build_subast(AST_Exp_is_LP_TypeName_RP_Exp, &@$, $1, $2, $3, $4);}
	|Exp MULT Exp {$$ = build_subast(AST_Exp_is_Exp_MULT_Exp, &@$, $1, $2, $3);}
	|Exp DIV Exp {$$ = build_subast(AST_Exp_is_Exp_DIV_Exp, &@$, $1, $2, $3);}
	|Exp MOD Exp {$$ = build_subast(AST_Exp_is_Exp_MOD_Exp, &@$, $1, $2, $3);}
	|Exp ADD Exp {$$ = build_subast(AST_Exp_is_Exp_ADD_Exp, &@$, $1, $2, $3);}
	|Exp SUB Exp {$$ = build_subast(AST_Exp_is_Exp_SUB_Exp, &@$, $1, $2, $3);}
	|Exp LSHIFT Exp {$$ = build_subast(AST_Exp_is_Exp_LSHIFT_Exp, &@$, $1, $2, $3);}
	|Exp RSHIFT Exp {$$ = build_subast(AST_Exp_is_Exp_RSHIFT_Exp, &@$, $1, $2, $3);}
	|Exp RELOP Exp {$$ = build_subast(AST_Exp_is_Exp_RELOP_Exp, &@$, $1, $2, $3);}
	|Exp EQ Exp {$$ = build_subast(AST_Exp_is_Exp_EQ_Exp, &@$, $1, $2, $3);}
	|Exp NE Exp {$$ = build_subast(AST_Exp_is_Exp_NE_Exp, &@$, $1, $2, $3);}
	|Exp AND Exp {$$ = build_subast(AST_Exp_is_Exp_AND_Exp, &@$, $1, $2, $3);}
	|Exp XOR Exp {$$ = build_subast(AST_Exp_is_Exp_XOR_Exp, &@$, $1, $2, $3);}
	|Exp OR Exp {$$ = build_subast(AST_Exp_is_Exp_OR_Exp, &@$, $1, $2, $3);}
	|Exp LAND Exp {$$ = build_subast(AST_Exp_is_Exp_LAND_Exp, &@$, $1, $2, $3);}
	|Exp LOR Exp {$$ = build_subast(AST_Exp_is_Exp_LOR_Exp, &@$, $1, $2, $3);}
	|Exp ASSIGNOP Exp {$$ = build_subast(AST_Exp_is_Exp_ASSIGNOP_Exp, &@$, $1, $2, $3);}
	|Exp EQUOP Exp {$$ = build_subast(AST_Exp_is_Exp_EQUOP_Exp, &@$, $1, $2, $3);}
	|Exp COMMA Exp {$$ = build_subast(AST_Exp_is_Exp_COMMA_Exp, &@$, $1, $2, $3);}
	|Exp QOP Exp COLON Exp {$$ = build_subast(AST_Exp_is_Exp_QOP_Exp_COLON_Exp, &@$, $1, $2, $3, $4, $5);}
	|LP LC StmtList RC RP {$$ = build_subast(AST_Exp_is_LP_LC_StmtList_RC_RP, &@$, $1, $2, $3, $4, $5);}
	|LC ListorList RC {$$ = build_subast(AST_Exp_is_LC_ListorList_RC, &@$, $1, $2, $3);}
	|LC ListorList COMMA RC {$$ = build_subast(AST_Exp_is_LC_ListorList_COMMA_RC, &@$, $1, $2, $3, $4);}
	|TYPE_CAST { /* this is a fake production */ }
	|BAD_NODE {$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, $1);}
;

/* error recovery */

FuncDef
	:error RC {
		report_error("expected '{' before '}'");
		$$ = new_sym_node(BAD_NODE, &@2);
	}
;

CompSt
	:LC StmtList error %prec LOWWER_THAN_ELSE {
		node_t *rightmost = find_rightmost_child_node_w($2);
		error_at(rightmost, "expected '\x7d' after this statement");
		node_t *rc = new_sym_node(RC, &@2);
		$$ = build_subast(AST_CompSt_is_LC_StmtList_RC, &@$, $1, $2, rc);
	}
;

Decln
	:DeclnSpec error {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Decln_is_DeclnSpec_SEMI, &@$, $1, semi_node);
	}
	|DeclnSpec NUM error {
		error_at($2, "expected identifier and '=' before number constant");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Decln_is_DeclnSpec_SEMI, &@$, $1, semi_node);
	}
	|DeclnSpec InitorDeclrList error {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &@2);
		$$ = build_subast(AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI, &@$, $1, $2, semi_node);
	}
;

CompDecln
	:DeclnSpec error {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_CompDecln_is_DeclnSpec_SEMI, &@$, $1, semi_node);
	}
	|DeclnSpec CompDeclrList error {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &@2);
		$$ = build_subast(AST_CompDecln_is_DeclnSpec_CompDeclrList_SEMI, &@$, $1, $2, semi_node);
	}
;

CompDeclr
	:Declr ASSIGNOP Exp {$$ = build_subast(AST_CompDeclr_is_Declr_ASSIGNOP_Exp, &@$, $1, $2, $3);}
;

ExpStmt
	:Exp error {
		report_error("missing ';'");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_ExpStmt_is_Exp_SEMI, &@$, $1, semi_node);
	}
	|MULT DIV {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_ExpStmt_is_Exp_SEMI, &@$, $1, semi_node);
	}
;

Stmt
	:Exp error {
		error_at($1, "missing ';' after expression");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Stmt_is_Exp_SEMI, &@$, $1, semi_node);
	}
	|Exp ASSIGNOP error {
		report_error("missing expression before '%s'", yytext);
		$$ = $1;
	}
	|GOTO error {
		report_error("expected identifer before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Stmt_is_SEMI, &@$, semi_node);
	}
	|GOTO ID error {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@2);
		$$ = build_subast(AST_Stmt_is_GOTO_ID_SEMI, &@$, $1, $2, semi_node);
	}
	|CONTINUE error {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Stmt_is_CONTINUE_SEMI, &@$, $1, semi_node);
	}
	|BREAK error {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Stmt_is_BREAK_SEMI, &@$, $1, semi_node);
	}
	|RETURN error {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_Stmt_is_RETURN_SEMI, &@$, $1, semi_node);
	}
	|RETURN Exp error {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@2);
		$$ = build_subast(AST_Stmt_is_RETURN_Exp_SEMI, &@$, $1, $2, semi_node);
	}
	|DO Stmt WHILE LP Exp RP error {
		report_error("missing ';' before '%s'", yytext);
		node_t *semi_node = new_sym_node(SEMI, &@6);
		$$ = build_subast(AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI, &@$, $1, $2, $3, $4, $5, $6, semi_node);
	}
	|error ELSE Stmt {
		report_error("'else' without a previous 'if'");
		$$ = new_sym_node(BAD_NODE, &@1);
	}
	|MULT DIV {
		report_error("expected expression before '/'");
		node_t *semi_node = new_sym_node(SEMI, &@1);
		$$ = build_subast(AST_ExpStmt_is_Exp_SEMI, &@$, $1, semi_node);
	}
	|IF LP Exp RP error %prec LOWWER_THAN_ELSE {
		report_error("expected statement before '%s'", yytext);
		$$ = new_sym_node(BAD_NODE, &@1);
	}
	|IF LP Exp error {
		report_error("expected ')' before '%s'", yytext);
		$$ = new_sym_node(BAD_NODE, &@1);
	}
	|IF LP error {
		report_error("expected expression before '%s'", yytext);
		$$ = new_sym_node(BAD_NODE, &@1);
	}
	|IF error {
		report_error("expected '(' before '%s'", yytext);
		$$ = new_sym_node(BAD_NODE, &@1);
	}
;

Exp
	:LP error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@$);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|Exp DOT NUM {
		error_at($2, "expected identifier after '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &@$);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|Exp PTR NUM {
		error_at($2, "expected identifier after '->'");
		node_t *bad_node = new_sym_node(BAD_NODE, &@$);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|PTR ID %prec ASSIGNOP {
		error_at($1, "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &@$);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|DOT ID %prec ASSIGNOP {
		error_at($1, "expected expression before '.'");
		node_t *bad_node = new_sym_node(BAD_NODE, &@$);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|Exp LB RB {
		error_at($3, "expected expression before ']'");
		node_t *bad_node = new_sym_node(BAD_NODE, &@$);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|Exp LP ExpList error {
		error_at($3, "missing ')' after expression");
		node_t *rp = new_sym_node(RP, &@3);
		$$ = build_subast(AST_Exp_is_Exp_LP_ExpList_RP, &@$, $1, $2, $3, rp);
	}
	|LP Exp error {
		report_error("expected ')' before '%s'", yytext);
		$$ = $2;
	}
	|INC error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|DEC error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|AND error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|ADD error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|SUB error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|NOT error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|LNOT error {
		report_error("expected expression before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|SIZEOF error {
		report_error("expected expression or type before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|SIZEOF LP TypeName error {
		report_error("expected ')' before '%s'", yytext);
		node_t *bad_node = new_sym_node(BAD_NODE, &@1);
		$$ = build_subast(AST_Exp_is_BAD_NODE, &@$, bad_node);
	}
	|MULT error {
		report_error("expected expression before '%s'", yytext);
		$$ = new_sym_node(BAD_NODE, &@1);
	}
	|Exp ADD error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp SUB error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp MULT error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp DIV error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp MOD error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp LSHIFT error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp RSHIFT error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp RELOP error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp EQ error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp NE error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp AND error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp XOR error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp OR error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp LAND error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp LOR error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp QOP error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp QOP Exp error {
		report_error("expected ':' before '%s'", yytext);
		$$ = $1;
	}
	|Exp QOP Exp COLON error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
	|Exp EQUOP error {
		report_error("expected expression before '%s'", yytext);
		$$ = $1;
	}
;

/* An identifier in place of a typedef name must not trigger Decln's
 * missing-semicolon recovery. Keep the parameter for subsequent diagnostics. */
ParaDecln
	:ID ID {$$ = invalid_parameter(NULL, $1, $2, &@$);}
	|ID StarList ID {$$ = invalid_parameter(NULL, $1, $3, &@$);}
	|DeclnSpec ID ID {$$ = invalid_parameter($1, $2, $3, &@$);}
	|DeclnSpec ID StarList ID {$$ = invalid_parameter($1, $2, $4, &@$);}
;
