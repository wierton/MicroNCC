#ifndef _STACK_
#define _STACK_
typedef struct STACK{
	void *s;
	int top;
	int n;
} stack;
stack *creat_stack_by_value(int n);
stack *creat_stack_by_ptr(int n);
int stack_empty(stack *mystack);
int stack_push_by_value(stack *mystack,int x);
void* stack_push_by_ptr(stack *mystack,void* x);
int stack_pop_by_value(stack *mystack);
void* stack_pop_by_ptr(stack *mystack);
int stack_gettop_by_value(stack* mystack);
void* stack_gettop_by_ptr(stack* mystack);
void stack_delete(stack* mystack);
#endif