#include "front-com.h"
#include "../common.h"
#include "print_ir.h"  
#include "ast.h"
#include "syntax.h" 
//how to calcute depth 
char* print_ir_id(node_t* node,int *depth){
	node_t* id_node=get_child_node(node,ID);
	if(id_node->record_depth==1){
		//printf("%s\n","hello,world!");
		return sformat("%s%d","t",id_node->depth_index);
	}
	else{
		printf("%s\n","hello,world!");
		(*depth)++;
		id_node->record_depth=1;
		id_node->depth_index=*depth;
		return sformat("%s%d","t",*depth);	
	}
	/*
	node_t *id_node = get_child_node(node, ID);
	char *id = id_node->id;
	return id;
	*/  
}
char* print_ir_num(node_t* node,int *depth){
	node_t *num_node = get_child_node(node, NUM);
	switch(num_node->dt->bt) {
			case SpecTypeInt32:
				return sformat("#%d", num_node->eni.i32);
				break;
			case SpecTypeFloat32:
				return sformat("#%f", num_node->eni.f32); 
				break;
			default:
				return sformat("#0");
				break; 
		} 
}
char* print_ir_nil(node_t* node){
	return sformat("%s","NULL");
}
char* print_ir_string(node_t* node,int *depth){
	//i should to get the address and width of str,so how to get it
	node_t *strnode = get_child_node(node, STRING);
	char *vn = strnode->eni.str;
	//(*depth)++;
	//printf("%s%d\t:=\t%s\n","t",*depth,vn);
	//return sformat("%s%d","t",*depth);
	return sformat("\"%s\"",vn);
}
char* print_ir_literal(node_t* node){
	node_t *charnode = get_child_node(node, LITERAL);
	char vn=charnode->eni.i8;
	return sformat("\'%c\'",vn);
}
char* print_ir_sizeof_lp_typename_rp(node_t* node,int *depth){
	//how to get the typename 
	node_t *typenm_node = get_child_node(node,TypeName);
	(*depth)++;
	printf("%s%d\t:=\t%s\t%s\n", "t",*depth,"SIZEOF","");
	//*******************error************************//
	return sformat("%s%d","t",*depth);
}
char* print_ir_lp_exp_rp(node_t* node,int *depth,int *label){
	node_t *exp_node = get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_lp_rp(node_t* node,int *depth,int *label){
	node_t* exp_node=get_child_node(node,Exp);
	char *funname=NULL;
	if(exp_node->production==AST_Exp_is_ID){
		node_t *id_node = get_child_node(exp_node, ID);
		funname = id_node->id;
	}
	(*depth)++;
	printf("%s%d\t:=\t%s\t%s\t\n","t",*depth,"CALL",funname);
	return sformat("%s%d","t",*depth);
}
char* print_ir_exp_lp_explist_rp(node_t* node,int *depth,int *label){
	node_t *exp_node = get_child_node(node, Exp);
	char* funname=NULL;
	if(exp_node->production==AST_Exp_is_ID){
		node_t *id_node = get_child_node(exp_node, ID);
		funname = id_node->id;
		//char* funname=print_ir_exp(exp_node,depth);
	}
	//char* funname=print_ir_exp(exp_node,depth);
	node_t *explist_node=get_child_node(node, ExpList);
	
	char* explist_name=print_ir_explist(explist_node,depth,label);
	printf("%s\t%s\n", "ARG",explist_name);
	(*depth)++;
	printf("%s%d\t:=\t%s\t%s\t\n","t",*depth,"CALL",funname);
	return sformat("%s%d","t",*depth);
}
char* print_ir_explist(node_t* node,int *depth,int *label){

	if(node->production==AST_ExpList_is_ExpList_COMMA_Exp){
		node_t* exp_node=get_child_node(node, Exp);
		char* exp_name=print_ir_exp(exp_node,depth,label);
		node_t *explist_node=get_child_node(node, ExpList);
		char *explist_name=print_ir_explist(explist_node,depth,label);
		return sformat("%s\t%s",explist_name,exp_name);
	}
	else {
		node_t* exp_node=get_child_node(node, Exp);
		char* exp_name=print_ir_exp(exp_node,depth,label);
		return sformat("%s",exp_name);
	}
}
char* print_ir_exp_dot_id(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	/********************should check the width of ele*****************/
	(*depth)++;
	char* id=print_ir_id(node,depth);
	printf("%s%d\t:=\t%s%d\tDOT\t%s\n", "t",(*depth),"t",(*depth)-1,id);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_ptr_id(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	/********************should check the width of ele*****************/
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	char* id=print_ir_id(node,depth);
	printf("%s%d\t:=\t%s%d\tPTR\t%s\n", "t",(*depth),"t",(*depth)-1,id);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_inc(node_t* node,int *depth,int *label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t+\t1\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth)-1);
}
char* print_ir_exp_dec(node_t* node,int *depth,int * label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t-\t1\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth)-1);
}
char* print_ir_inc_exp(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t+\t1\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_dec_exp(node_t* node,int *depth,int *label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t-\t1\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_and_exp(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t&%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_mult_exp(node_t* node,int *depth,int *label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t*%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_add_exp(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t+%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_sub_exp(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t-%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_not_exp(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t~%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_lnot_exp(node_t* node,int *depth,int* label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\t!%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_sizeof_exp(node_t* node,int *depth,int *label){
	node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	printf("%s%d\t:=\tSIZEOF\t%s%d\n", "t",(*depth),"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_lp_typename_rp_exp(node_t* node,int *depth,int *label){
	/*node_t *exp_node=get_child_node(node, Exp);
	char* exp_name=print_ir_exp(exp_node,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name);
	(*depth)++;
	return "what";
	*/
	
	return "";
}

char* print_ir_exp_lb_exp_rb(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t[\t%s%d\t]\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_mult_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t*\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_div_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t/\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_mod_exp(node_t* node,int *depth,int *label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t%%\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_add_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t+\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	//return sformat("%s%d\t+\t%s%d","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_sub_exp(node_t* node,int *depth,int *label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t-\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_lshift_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t<<\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_rshift_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	(*depth)++;
	printf("%s%d\t:=\t%s%d\t>>\t%s%d\n","t",(*depth),"t",(*depth)-2,"t",(*depth)-1);
	return sformat("%s%d","t",(*depth));
}

char* print_ir_exp_relop_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name1);
	(*depth)++;
	printf("%s%d\t:=\t%s\n", "t",(*depth),exp_name2);
	node_t *relop_node=get_child_node(node,RELOP);
	switch(relop_node->production){
		case LT:
			return sformat("%s%d\t<\t%s%d","t",(*depth)-1,"t",*depth);
		case LE:
			return sformat("%s%d\t<=\t%s%d","t",(*depth)-1,"t",*depth);
		case GT:
			return sformat("%s%d\t>\t%s%d","t",(*depth)-1,"t",*depth);
		case GE:
			return sformat("%s%d\t>=\t%s%d","t",(*depth)-1,"t",*depth);
		default:
			return "NULL";
	}

}
char* print_ir_exp_eq_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	return sformat("%s\t==\t%s",exp_name1,exp_name2);
}
char* print_ir_exp_ne_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	return sformat("%s\t!=\t%s",exp_name1,exp_name2);
}
char* print_ir_exp_and_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\t&\t%s\n","t",*depth,exp_name1,exp_name2);
	return sformat("%s%d","t,*depth");
}
char* print_ir_exp_xor_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\t^\t%s\n","t",(*depth),exp_name1,exp_name2);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_or_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	(*depth)++;
	printf("%s%d\t:=\t%s\t|\t%s\n","t",(*depth),exp_name1,exp_name2);
	return sformat("%s%d","t",(*depth));
}
char* print_ir_exp_land_exp(node_t* node,int *depth,int* label){
	
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	
	return sformat("%s\t&&\t%s",exp_name1,exp_name2);
}
char* print_ir_exp_lor_exp(node_t* node,int *depth,int* label){
	
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	return sformat("%s\t||\t%s",exp_name1,exp_name2);
}
char* print_ir_exp_assignop_exp(node_t* node,int *depth,int* label){
	
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	return sformat("%s\t:=\t%s",exp_name1,exp_name2);
}
char* print_ir_exp_equop_exp(node_t* node,int *depth,int* label){

	node_t* equop_node=get_child_node(node,EQUOP);
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	switch(equop_node->production){
		case ADDE:{
			printf("%s\t:=\t%s\t+\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case SUBE:{
			printf("%s\t:=\t%s\t-\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case MULTE:{
			printf("%s\t:=\t%s\t*\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case DIVE:{
			printf("%s\t:=\t%s\t/\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case MODE:{
			printf("%s\t:=\t%s\tMOD\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case ANDE:{
			printf("%s\t:=\t%s\t&=\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case ORE:{
			printf("%s\t:=\t%s\t|=\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		case XORE:{
			printf("%s\t:=\t%s\t^=\t%s\n",exp_name1,exp_name1,exp_name2);
			break;
		}
		default: printf("%s\n", "error");
	}
	return sformat("%s",exp_name1);
}
char* print_ir_exp_comma_exp(node_t* node,int *depth,int* label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	return exp_name2;
}
char* print_ir_exp_qop_exp_colon_exp(node_t* node,int *depth,int *label){
	node_t *exp_node1 = get_child_node(node, Exp);
	node_t *exp_node2 = get_child_node_with_skip(node, Exp, 1);
	node_t *exp_node3 = get_child_node_with_skip(node, Exp, 2);
	//char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name1=print_ir_exp(exp_node1,depth,label);
	char* exp_name2=print_ir_exp(exp_node2,depth,label);
	char* exp_name3=print_ir_exp(exp_node3,depth,label);
	(*depth)++;
	(*label)++;
	int label_depth1=*label;
	printf("%s\t%s\t%s\t%s%d\n", "IF",exp_name1,"GOTO","label",label_depth1);
	(*label)++;
	int label_depth2=*label;
	printf("%s\t%s%d\n","GOTO","label",label_depth2);
	printf("%s\t%s%d\t:\n","LABEL","label",label_depth1);
	printf("%s%d\t:=\t%s\n","t",*depth, exp_name2);
	(*label)++;
	int label_depth3=*label;
	printf("%s\t%s%d\n", "GOTO","label",label_depth3);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth2);
	printf("%s%d\t:=\t%s\n","t",*depth, exp_name3);
	printf("%s\t%s%d\t:\n", "LABEL","label",label_depth3);
	return sformat("%s%d","t",*depth);
}
char* print_ir_exp(node_t* node, int* depth,int *label){
	if(node==NULL)
		return NULL;
	else if(node->production==AST_Exp_is_ID){
		return print_ir_id(node,depth);
	}
	else if (node->production==AST_Exp_is_NUM){
		return print_ir_num(node,depth);
	}
	else if (node->production==AST_Exp_is_NIL){
		return print_ir_nil(node);
				//............................
	}
	else if(node->production==AST_Exp_is_STRING_LIST){
		return print_ir_string(node,depth);
	}
	else if(node->production==AST_Exp_is_LITERAL){
		return print_ir_literal(node);
	}
	else if(node->production==AST_Exp_is_SIZEOF_LP_TypeName_RP){
		return print_ir_sizeof_lp_typename_rp(node,depth);
	}
	else if(node->production==AST_Exp_is_LP_Exp_RP){
		return print_ir_lp_exp_rp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_LP_RP){
		return print_ir_exp_lp_rp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_LP_ExpList_RP){
		return print_ir_exp_lp_explist_rp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_DOT_ID){
		return print_ir_exp_dot_id(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_PTR_ID){
		return print_ir_exp_ptr_id(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_INC){
		return print_ir_exp_inc(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_DEC){
		return print_ir_exp_dec(node,depth,label);
	}
	else if(node->production==AST_Exp_is_INC_Exp){
		return print_ir_inc_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_DEC_Exp){
		return print_ir_dec_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_AND_Exp){
		return print_ir_and_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_MULT_Exp){
		return print_ir_mult_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_ADD_Exp){
		return print_ir_add_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_SUB_Exp){
		return print_ir_sub_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_NOT_Exp){
		return print_ir_not_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_LNOT_Exp){
		return print_ir_lnot_exp(node,depth,label);
	}	
	else if(node->production==AST_Exp_is_SIZEOF_Exp){
		return print_ir_sizeof_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_LP_TypeName_RP_Exp){
		print_ir_lp_typename_rp_exp(node,depth,label);
		//***********error*****************//
	}
	else if(node->production==AST_Exp_is_Exp_LB_Exp_RB){
		return print_ir_exp_lb_exp_rb(node,depth,label);
		//************error****************//
	}
	else if(node->production==AST_Exp_is_Exp_MULT_Exp){
		return print_ir_exp_mult_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_DIV_Exp){
		return print_ir_exp_div_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_MOD_Exp){
		return print_ir_exp_mod_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_ADD_Exp){
		return print_ir_exp_add_exp(node,depth,label);
	}	
	else if(node->production==AST_Exp_is_Exp_SUB_Exp){
		return print_ir_exp_sub_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_LSHIFT_Exp){
		return print_ir_exp_lshift_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_RSHIFT_Exp){
		return print_ir_exp_rshift_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_RELOP_Exp){
		return print_ir_exp_relop_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_EQ_Exp){
		return print_ir_exp_eq_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_NE_Exp){
		return print_ir_exp_ne_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_AND_Exp){
		return print_ir_exp_and_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_XOR_Exp){
		return print_ir_exp_xor_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_OR_Exp){
		return print_ir_exp_or_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_LAND_Exp){
		return print_ir_exp_land_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_LOR_Exp){
		return print_ir_exp_lor_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_ASSIGNOP_Exp){
		return print_ir_exp_assignop_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_EQUOP_Exp){
		return print_ir_exp_equop_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_COMMA_Exp){
		return print_ir_exp_comma_exp(node,depth,label);
	}
	else if(node->production==AST_Exp_is_Exp_QOP_Exp_COLON_Exp){
		return print_ir_exp_qop_exp_colon_exp(node,depth,label);
	}
	return "";
}
