#include "front-com.h"
#include "../common.h"  
#include "print_ir.h"   

static stack* label_continue=NULL;
static stack* label_break=NULL;
static stack* switch_stack=NULL;
static stack* default_stack=NULL;
static int next_case_label;
static int next_case_stmt;
void print_ir_decln(node_t* decln_node,int *depth){
	//printf("%s\n", "print_ir_decln not finish");

	//node_t* decln_node=get_child_node(node,Decln);
	if(decln_node->production==AST_Decln_is_DeclnSpec_SEMI){
		//(*depth)++;
		//printf("DEC:\t%s%d\t%d\n","t",(*depth),);
		//just get the width of type
		//***********error*****************//
	}
	else if(decln_node->production==AST_Decln_is_DeclnSpec_InitorDeclrList_SEMI){
		//(*depth)++;
		//printf("DEC:\t%s%d\t%d\n","t",(*depth),);
		//***********error***************//
	}  
	else  
		return;
}
void print_ir_exp_semi(node_t* node,int *depth,int *label){
	//printf("%s\n", "print_ir_exp_semi finished");
	node_t* exp_node=get_child_node(node,Exp);

	char* exp_name = print_ir_exp(exp_node,depth,label);
	printf("%s\n", exp_name);
}
void print_ir_compst(node_t* compst_node,int *depth,int *label){
	if(compst_node->production==AST_CompSt_is_LC_StmtList_RC){
		node_t* stmtlist_node=get_child_node(compst_node,StmtList);
		print_ir_stmtlist(stmtlist_node,depth,label);
	}
	else
		return;
}
void print_ir_goto_id_semi(node_t *node,int *label){
	node_t* id_node=get_child_node(node,ID);
	
}
void print_ir_id_colon(node_t *node,int *label){
	//printf("%s\n", "print_ir_id_colon not finish");

	//***************error*************//
}
/*
*/
void print_ir_return_semi(node_t* node){
	printf("%s\n","RETURN");
}
void print_ir_return_exp_semi(node_t* node,int *depth,int *label){
	node_t* exp_node=get_child_node(node,Exp);
	char *exp_name=print_ir_exp(exp_node,depth,label);
	printf("%s\t%s\n", "RETURN",exp_name);
}
void print_ir_if_lp_exp_rp_stmt(node_t* node,int *depth,int *label){
	node_t* exp_node=get_child_node(node,Exp);
	node_t* stmt_node=get_child_node(node,Stmt);
	char *exp_name=print_ir_exp(exp_node,depth,label);
	(*label)++;
	int label_depth1=*label;
	printf("%s\t%s\t%s\t%s%d\n", "IF",exp_name,"GOTO","label",label_depth1);
	(*label)++;
	int label_depth2=*label;
	printf("%s\t%s%d\n","GOTO","label",label_depth2);
	printf("%s\t%s%d\t:\n","LABEL","label",label_depth1);
	print_ir_stmt(stmt_node,depth,label);
	printf("%s\t%s%d\t:\n","LABEL","label",label_depth2);
}
void print_ir_if_lp_exp_rp_stmt_else_stmt(node_t* node,int *depth,int *label){

	node_t* exp_node=get_child_node(node,Exp);
	char *exp_name=print_ir_exp(exp_node,depth,label);
	(*label)++;
	int label_depth1=*label;
	printf("%s\t%s\t%s\t%s%d\n", "IF",exp_name,"GOTO","label",label_depth1);
	(*label)++;
	int label_depth2=*label;
	printf("%s\t%s%d\n","GOTO","label",label_depth2);
	printf("%s\t%s%d\t:\n","LABEL","label",label_depth1);
	(*label)++;
	int label_depth3=*label;
	node_t* stmt_node1=get_child_node(node,Stmt);
	print_ir_stmt(stmt_node1,depth,label);
	printf("%s\t%s%d\n","GOTO","label",label_depth3);
	printf("%s\t%s%d\t:\n","LABEL","label",label_depth2);
	node_t* stmt_node2=get_child_node_with_skip(node,Stmt,1);
	print_ir_stmt(stmt_node2,depth,label);
	printf("%s\t%s%d\t:\n","LABEL","label",label_depth3);
}
void print_ir_switch_lp_exp_rp_stmt(node_t *node,int *depth,int *label){
	node_t* exp_node=get_child_node(node,Exp);
	node_t* stmt_node=get_child_node(node,Stmt);
	char *exp_name=print_ir_exp(exp_node,depth,label);
	int exp_depth=*depth;
	int switch_depth=0;
	if(switch_stack==NULL){
		switch_stack=creat_stack_by_value(1);
		switch_depth=1;
	}
	stack_push_by_value(switch_stack,exp_depth);

	(*label)++;
	int label_depth1=*label;
	int label_break_depth=0;
	if(label_break==NULL){
		label_break=creat_stack_by_value(1);
		label_break_depth=1;
	}
	stack_push_by_value(label_break,label_depth1);
	print_ir_stmt(stmt_node,depth,label);
	(*label)--;
	int label_depth2=*label;
	next_case_stmt=0;
	next_case_label=0;

	printf("%s\t%s%d:\n", "LABEL","label",label_depth2);

	if(default_stack!=NULL&&stack_gettop_by_ptr(default_stack)!=NULL){
		node_t* default_node=stack_pop_by_ptr(default_stack);
		print_ir_stmt(default_node,depth,label);
	}



	printf("%s\t%s%d:\n","LABEL","label",label_depth1);


	if(stack_gettop_by_value(label_break)==label_depth1)
		stack_pop_by_value(label_break);
	if(label_break_depth){
		stack_delete(label_break);
		label_break=NULL;
	}
	if(stack_gettop_by_value(switch_stack)==exp_depth)
		stack_pop_by_value(switch_stack);
	if(switch_depth){
		stack_delete(switch_stack);
		switch_stack=NULL;
	}
}
 void print_ir_case_exp_colon_stmt(node_t *node,int *depth,int *label){
 	if(next_case_label==0){
 		(*label)++;
		next_case_label=*label;
 	}
 	if(next_case_stmt==0){
 		(*label)++;
		next_case_stmt=*label;
 	}
	node_t* exp_node=get_child_node(node,Exp);
	char *exp_name=print_ir_exp(exp_node,depth,label);
	printf("%s\t%s%d\t==\t%s\t%s\t%s\t%s%d\n", "IF","t",stack_gettop_by_value(switch_stack),exp_name,"GOTO","LABEL","label",next_case_stmt);
	printf("%s\t%s\t%s%d\n","GOTO","LABEL","label",next_case_label);
	printf("%s\t%s%d:\n", "LABEL","label",next_case_stmt);
	int top=label_break->top;
	stack_push_by_value(label_break,stack_gettop_by_value(label_break));
	node_t* stmt_node=get_child_node(node,Stmt);
	print_ir_stmt(stmt_node,depth,label);
	if(label_break->top==top+1){
		stack_pop_by_value(label_break);
	}
	(*label)++;
	next_case_stmt=*label;
	printf("%s\t%s\t%s%d\n","GOTO","LABEL","label",next_case_stmt);
	printf("%s\t%s%d:\n", "LABEL","label",next_case_label);
	(*label)++;
	next_case_label=*label;
}
void print_ir_default_colon_stmt(node_t* node,int *depth,int *label){
	node_t* stmt_node=get_child_node(node,Stmt);
	if(default_stack==NULL){
		default_stack=creat_stack_by_ptr(1);
	}
	stack_push_by_ptr(default_stack,stmt_node);
}
void print_ir_while_lp_exp_rp_stmt(node_t* node,int *depth,int *label){
	node_t* exp_node=get_child_node(node,Exp);
	char *exp_name=print_ir_exp(exp_node,depth,label);
	(*label)++;
	int label_depth1=*label;
	int label_continue_depth=0;
	if(label_continue==NULL){
		label_continue=creat_stack_by_value(1);
		label_continue_depth=1;
	}
	stack_push_by_value(label_continue,label_depth1);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth1);
	(*label)++;
	int label_depth2=*label;
	printf("%s\t%s\t%s\t%s%d\n","IF",exp_name,"GOTO","label",label_depth2);
	(*label)++;
	int label_depth3=*label;
	int label_break_depth=0;
	if(label_break==NULL){
		label_break=creat_stack_by_value(1);
		label_break_depth=1;
	}
	stack_push_by_value(label_break,label_depth3);
	printf("%s\t%s%d\n", "GOTO","label",label_depth3);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth2);
	node_t* stmt_node=get_child_node(node,Stmt);
	print_ir_stmt(stmt_node,depth,label);
	printf("%s\t%s%d\n", "GOTO","label",label_depth1);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth3);
	if(stack_gettop_by_value(label_continue)==label_depth1)
		stack_pop_by_value(label_continue);
	if(stack_gettop_by_value(label_break)==label_depth3)
		stack_pop_by_value(label_break);
	if(label_continue_depth){
		stack_delete(label_continue);
		label_continue=NULL;
	}
	if(label_break_depth){
		stack_delete(label_break);
		label_break=NULL;
	}
}
void print_ir_do_stmt_while_lp_exp_rp_semi(node_t* node,int *depth,int *label){
	node_t* stmt_node=get_child_node(node,Stmt);
	node_t* exp_node=get_child_node(node,Exp);

	(*label)++;
	int label_depth1=*label;

	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth1);
	(*label)++;

	int label_depth2=*label;
	int label_continue_depth=0;
	if(label_continue==NULL){
		label_continue=creat_stack_by_value(1);
		label_continue_depth=1;
	}
	stack_push_by_value(label_continue,label_depth2);

	(*label)++;
	int label_depth3=*label;

	int label_break_depth=0;
	if(label_break==NULL){
		label_break=creat_stack_by_value(1);
		label_break_depth=1;
	}
	stack_push_by_value(label_break,label_depth3);
	print_ir_stmt(stmt_node,depth,label);

	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth2);

	char *exp_name=print_ir_exp(exp_node,depth,label);
	printf("%s\t%s\t%s\t%s%d\n","IF",exp_name,"GOTO","label",label_depth1);

	
	printf("%s\t%s%d\n", "GOTO","label",label_depth3);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth3);
	
	if(stack_gettop_by_value(label_continue)==label_depth1)
		stack_pop_by_value(label_continue);
	if(stack_gettop_by_value(label_break)==label_depth2)
		stack_pop_by_value(label_break);
	if(label_continue_depth){
		stack_delete(label_continue);
		label_continue=NULL;
	}
	if(label_break_depth){
		stack_delete(label_break);
		label_break=NULL;
	}
}
void print_ir_for_lp_expstmt_expstmt_rp_stmt(node_t* node,int *depth,int *label){
	//printf("%s\n","print_ir_for_lp_expstmt_expstmt_rp_stmt");


	node_t* expstmt_node1=get_child_node(node,ExpStmt);
	node_t* expstmt_node2=get_child_node_with_skip(node,ExpStmt,1);
	node_t* stmt_node=get_child_node(node,Stmt);
	char *exp_name=NULL;
	if(expstmt_node1->production==AST_ExpStmt_is_Exp_SEMI){
		node_t* exp_node=get_child_node(expstmt_node1,Exp);
		char *exp_name=print_ir_exp(exp_node,depth,label);
		printf("%s\n",exp_name);
	}
	else if(expstmt_node1->production==AST_ExpStmt_is_Decln){
		//*****************error**************************//
	}
	if(expstmt_node2->production==AST_ExpStmt_is_Exp_SEMI){
		node_t* exp_node=get_child_node(expstmt_node2,Exp);
		exp_name=print_ir_exp(exp_node,depth,label);
	}
	(*label)++;
	int label_depth1=*label;
	int label_continue_depth=0;
	if(label_continue==NULL){
		label_continue=creat_stack_by_value(1);
		label_continue_depth=1;
	}
	stack_push_by_value(label_continue,label_depth1);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth1);
	(*label)++;
	int label_depth2=*label;
	if(exp_name!=NULL){
		printf("%s\t%s\t%s\t%s%d\n","IF",exp_name,"GOTO","label",label_depth2);
	}
	else{
		printf("%s\t%s%d\n", "GOTO","label",label_depth2);
	}
	(*label)++;
	int label_depth3=*label;
	int label_break_depth=0;
	if(label_break==NULL){
		label_break=creat_stack_by_value(1);
		label_break_depth=1;
	}
	stack_push_by_value(label_break,label_depth3);
	printf("%s\t%s%d\n", "GOTO","label",label_depth3);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth2);
	print_ir_stmt(stmt_node,depth,label);
	printf("%s\t%s%d\n", "GOTO","label",label_depth1);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth3);
	if(stack_gettop_by_value(label_continue)==label_depth1)
		stack_pop_by_value(label_continue);
	if(stack_gettop_by_value(label_break)==label_depth3)
		stack_pop_by_value(label_break);
	if(label_continue_depth){
		stack_delete(label_continue);
		label_continue=NULL;
	}
	if(label_break_depth){
		stack_delete(label_break);
		label_break=NULL;
	}
}
void print_ir_for_lp_expstmt_expstmt_exp_rp_stmt(node_t*node,int *depth,int *label){
	//printf("%s\n", "print_ir_for_lp_expstmt_expstmt_exp_rp_stmt not finish");


	node_t* expstmt_node1=get_child_node(node,ExpStmt);
	node_t* expstmt_node2=get_child_node_with_skip(node,ExpStmt,1);
	node_t* stmt_node=get_child_node(node,Stmt);
	char *exp_name=NULL;
	if(expstmt_node1->production==AST_ExpStmt_is_Exp_SEMI){
		node_t* exp_node=get_child_node(expstmt_node1,Exp);
		char *exp_name=print_ir_exp(exp_node,depth,label);
		printf("%s\n",exp_name);
	}
	else if(expstmt_node1->production==AST_ExpStmt_is_Decln){
		//*****************error**************************//
	}
	
	if(expstmt_node2->production==AST_ExpStmt_is_Exp_SEMI){
		node_t* exp_node=get_child_node(expstmt_node2,Exp);
		exp_name=print_ir_exp(exp_node,depth,label);
	}
	(*label)++;
	int label_depth1=*label;
	int label_continue_depth=0;
	if(label_continue==NULL){
		label_continue=creat_stack_by_value(1);
		label_continue_depth=1;
	}
	stack_push_by_value(label_continue,label_depth1);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth1);
	(*label)++;
	int label_depth2=*label;
	if(exp_name!=NULL){
		printf("%s\t%s\t%s\t%s%d\n","IF",exp_name,"GOTO","label",label_depth2);
	}
	else{
		printf("%s\t%s%d\n", "GOTO","label",label_depth2);
	}
	(*label)++;
	int label_depth3=*label;
	int label_break_depth=0;
	if(label_break==NULL){
		label_break=creat_stack_by_value(1);
		label_break_depth=1;
	}
	stack_push_by_value(label_break,label_depth3);
	printf("%s\t%s%d\n", "GOTO","label",label_depth3);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth2);
	print_ir_stmt(stmt_node,depth,label);
	node_t* exp_node=get_child_node(node,Exp);
	print_ir_exp(exp_node,depth,label);
	printf("%s\t%s%d\n", "GOTO","label",label_depth1);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth3);
	if(stack_gettop_by_value(label_continue)==label_depth1)
		stack_pop_by_value(label_continue);
	if(stack_gettop_by_value(label_break)==label_depth3)
		stack_pop_by_value(label_break);
	if(label_continue_depth){
		stack_delete(label_continue);
		label_continue=NULL;
	}
	if(label_break_depth){
		stack_delete(label_break);
		label_break=NULL;
	}
	
}
void print_ir_stmtlist(node_t *stmtlist_node,int *depth,int *label){
	if(stmtlist_node->production==AST_StmtList_is_StmtList_Stmt){
		node_t* stmtlist_node_child=get_child_node(stmtlist_node,StmtList);
		print_ir_stmtlist(stmtlist_node_child,depth,label);
		node_t* stmt_node=get_child_node(stmtlist_node,Stmt);
		print_ir_stmt(stmt_node,depth,label);
	}
	else if(stmtlist_node->production==AST_StmtList_is_Stmt){
		node_t* stmt_node=get_child_node(stmtlist_node,Stmt);
		print_ir_stmt(stmt_node,depth,label);
	}
	else{
		return;
	}
}
void print_ir_continue_semi(){
	printf("%s\t%s%d\n", "GOTO","lable",stack_pop_by_value(label_continue));
}
void print_ir_break_semi(){
	printf("%s\t%s%d\n", "GOTO","lable",stack_pop_by_value(label_break));
}
void print_ir_stmt(node_t* node,int* depth,int *label){
	//printf("%s\n", "print_ir_stmt finished");

	if(node==NULL)
		return;
	else if(node->production==AST_Stmt_is_Decln){
		node_t* decln_node=get_child_node(node,Decln);
		print_ir_decln(decln_node,depth);
	}
	else if(node->production==AST_Stmt_is_Exp_SEMI){
		print_ir_exp_semi(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_CompSt){
		node_t* compst_node=get_child_node(node,CompSt);
		print_ir_compst(compst_node,depth,label); 
	}
	else if(node->production==AST_Stmt_is_GOTO_ID_SEMI){
		print_ir_goto_id_semi(node,label); 
	}
	else if(node->production==AST_Stmt_is_ID_COLON){ 
		print_ir_id_colon(node,label);
	}  
	else if(node->production==AST_Stmt_is_CONTINUE_SEMI){
		print_ir_continue_semi();
	}
	else if(node->production==AST_Stmt_is_BREAK_SEMI){
		print_ir_break_semi();
	}
	else if(node->production==AST_Stmt_is_RETURN_SEMI){
		print_ir_return_semi(node);
	}
	else if(node->production==AST_Stmt_is_RETURN_Exp_SEMI){
		print_ir_return_exp_semi(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_IF_LP_Exp_RP_Stmt){
		print_ir_if_lp_exp_rp_stmt(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_IF_LP_Exp_RP_Stmt_ELSE_Stmt){
		print_ir_if_lp_exp_rp_stmt_else_stmt(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_SWITCH_LP_Exp_RP_Stmt){
		print_ir_switch_lp_exp_rp_stmt(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_CASE_Exp_COLON_Stmt){
		return print_ir_case_exp_colon_stmt(node,depth,label);
		//put case stmt in switch stmt
	}
	else if(node->production==AST_Stmt_is_DEFAULT_COLON_Stmt){
		return print_ir_default_colon_stmt(node,depth,label);
		//put default stmt in switch
	}
	else if(node->production==AST_Stmt_is_WHILE_LP_Exp_RP_Stmt){
		print_ir_while_lp_exp_rp_stmt(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_DO_Stmt_WHILE_LP_Exp_RP_SEMI){
		print_ir_do_stmt_while_lp_exp_rp_semi(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_RP_Stmt){
		print_ir_for_lp_expstmt_expstmt_rp_stmt(node,depth,label);
	}
	else if(node->production==AST_Stmt_is_FOR_LP_ExpStmt_ExpStmt_Exp_RP_Stmt){
		print_ir_for_lp_expstmt_expstmt_exp_rp_stmt(node,depth,label);
	}
	else
		return;
}