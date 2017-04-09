#include "front-com.h"
#include "../common.h"  
#include "print_ir.h"
void print_ir_ExtDecln(node_t* node,int *depth,int *label){
	//printf("%s\n", "get there! extdecln");
	if(node->production==AST_ExtDecln_is_FuncDef){
		node_t* funcdef_node=get_child_node(node,FuncDef);
		print_ir_funcdef(funcdef_node,depth,label);
	}
	else if(node->production==AST_ExtDecln_is_Decln){
		node_t* decln_node=get_child_node(node,Decln);
		print_ir_decln(decln_node,depth);
	}
	else
		return;
} 
void print_ir_funcdef(node_t*node,int *depth,int* label){
	//printf("%s\n", "get there! funcdef");
	if(node->production==AST_FuncDef_is_DeclnSpec_Declr_DeclnList_CompSt){
		node_t* declr_node=get_child_node(node,Declr);
		node_t* directdeclr_node=get_child_node(declr_node,DirectDeclr);
		if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			node_t* paratypelist_node=get_child_node(directdeclr_node,ParaTypeList);
			char* paratypelist_name=print_ir_paratypelist(paratypelist_node,depth);
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			printf("%s\t%s\n", "PARAM",paratypelist_name);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}	
		else if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}
		else
			return;
		
	}
	else if(node->production==AST_FuncDef_is_DeclnSpec_Declr_CompSt){
		node_t* declr_node=get_child_node(node,Declr);
		node_t* directdeclr_node=get_child_node(declr_node,DirectDeclr);
		if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			node_t* paratypelist_node=get_child_node(directdeclr_node,ParaTypeList);
			char* paratypelist_name=print_ir_paratypelist(paratypelist_node,depth);
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			printf("%s\t%s\n", "PARAM",paratypelist_name);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}	
		else if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}
		else
			return;
		
	}
	else if(node->production==AST_FuncDef_is_Declr_DeclnList_CompSt){
		node_t* declr_node=get_child_node(node,Declr);
		node_t* directdeclr_node=get_child_node(declr_node,DirectDeclr);
		if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			node_t* paratypelist_node=get_child_node(directdeclr_node,ParaTypeList);
			char* paratypelist_name=print_ir_paratypelist(paratypelist_node,depth);
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			printf("%s\t%s\n", "PARAM",paratypelist_name);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}	
		else if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}
		else
			return;
		
	}
	else if(node->production==AST_FuncDef_is_Declr_CompSt){
		node_t* declr_node=get_child_node(node,Declr);
		node_t* directdeclr_node=get_child_node(declr_node,DirectDeclr);
		if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_ParaTypeList_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			node_t* paratypelist_node=get_child_node(directdeclr_node,ParaTypeList);
			char* paratypelist_name=print_ir_paratypelist(paratypelist_node,depth);
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			printf("%s\t%s\n", "PARAM",paratypelist_name);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}	
		else if(directdeclr_node->production==AST_DirectDeclr_is_DirectDeclr_LP_RP){
			node_t* directdeclr_node_child=get_child_node(directdeclr_node,DirectDeclr);
			node_t* id_node=get_child_node(directdeclr_node_child,ID);
			if(id_node==NULL)
				return;
			char* funname=id_node->id;
			printf("%s\t%s\t:\n", "FUNCTION",funname);
			node_t* compst_node=get_child_node(node,CompSt);
			print_ir_compst(compst_node,depth,label);
		}
		else
			return;
		
	}
	else
		return;
}
char* print_ir_paratypelist(node_t* node,int *depth){
	//*************error******************88//
	return "para";
}
void print_ir_ExtDeclnList(node_t* node,int *depth,int *label){
	//printf("%s\n", "get there! ExtDeclnList");
	if(node->production==AST_ExtDeclnList_is_ExtDecln){
		node_t* extdecln_node=get_child_node(node,ExtDecln);
		print_ir_ExtDecln(extdecln_node,depth,label);
		
	}
	else if(node->production==AST_ExtDeclnList_is_ExtDeclnList_ExtDecln){
		node_t* ExtDeclnList_node=get_child_node(node,ExtDeclnList);
		node_t* ExtDecln_node=get_child_node(node,ExtDecln);
		print_ir_ExtDeclnList(ExtDeclnList_node,depth,label);
		print_ir_ExtDecln(ExtDecln_node,depth,label);
	}
	else
		return;
}
void print_ir(node_t *root){
	printf("%s\n", "get there! Program");
	if(root==NULL)
		return;
	static int depth;
	static int label;
	if(root->token==Program){
		node_t* node=get_child_node(root,ExtDeclnList);
		if(node!=NULL){
			print_ir_ExtDeclnList(node,&depth,&label);
		}
		else if((node=get_child_node(root,ExtDecln))!=NULL){
			print_ir_ExtDecln(node,&depth,&label);
		}
	}
	else
		return;
}