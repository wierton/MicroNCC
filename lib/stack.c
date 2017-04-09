#include "stack.h"
stack *creat_stack_by_value(int n){
	stack* mystack=(stack *)malloc(sizeof(stack));
	mystack->s=(int *)malloc(n*sizeof(int));
	mystack->top=-1;
	mystack->n=n;
	return mystack;
}
stack *creat_stack_by_ptr(int n){
	stack* mystack=(stack *)malloc(sizeof(stack));
	mystack->s=(void **)malloc(n*sizeof(void*));
	mystack->top=-1;
	mystack->n=n;
	return mystack;
}
int stack_gettop_by_value(stack *mystack){
	if(!stack_empty(mystack)){
		int *s=(int *)mystack->s;
		int top=mystack->top;
		return s[top];
	}
	return -1; 
}
void* stack_gettop_by_ptr(stack *mystack){
	if(!stack_empty(mystack)){
		void**s=(void**)mystack->s;
		int top=mystack->top;
		return s[top];
	}
	return NULL; 
}
int stack_empty(stack *mystack){
	if(mystack->top==-1){
		return 1;
	}
	else
		return 0;
}
int stack_push_by_value(stack *mystack,int x){
	if(mystack->top<mystack->n-1){
		mystack->top++;
		int* s=(int*)mystack->s;
		int temp=mystack->top;
		s[temp]=x;
		return x;
	}
	else{
		int *deleted=mystack->s;
		int n=mystack->n;
		int *s_new=(int*)malloc(2*n*sizeof(int));
		for(int i=0;i<n;i++)
			s_new[i]=deleted[i];
		mystack->top++;
		s_new[n]=x;
		mystack->s=s_new;
		mystack->n=2*n;
		free(deleted);
		return x;
	}
}
void* stack_push_by_ptr(stack *mystack,void* x){
	if(mystack->top<mystack->n-1){
		mystack->top++;
		void** s=(void**)mystack->s;
		int temp=mystack->top;
		s[temp]=x;
		return x;
	}
	else{
		void**deleted=mystack->s;
		int n=mystack->n;
		void** s_new=(void**)malloc(2*n*sizeof(void*));
		for(int i=0;i<n;i++)
			s_new[i]=deleted[i];
		mystack->top++;
		s_new[n]=x;
		mystack->s=s_new;
		mystack->n=2*n;
		free(deleted);
		return x;
	}
}
void stack_delete(stack* mystack){
	if(mystack!=NULL)
		free(mystack);
}
int stack_pop_by_value(stack *mystack){
	if(!stack_empty(mystack)){
		int temp=mystack->top;
		int* s=mystack->s;
		(mystack->top)--;
		return s[temp];	
	}
	return -1;
}
void* stack_pop_by_ptr(stack *mystack){
	if(!stack_empty(mystack)){
		int temp=mystack->top;
		void** s=mystack->s;
		(mystack->top)--;
		return s[temp];	
	}
	return NULL;
}