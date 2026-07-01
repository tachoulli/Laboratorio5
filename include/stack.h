#ifndef STACK_H
#define STACK_H

typedef struct StackNode {
    int data;
    struct StackNode *next;
} StackNode;

typedef struct {
    StackNode *top;
} Stack;

Stack *create_stack(void);
void destroy_stack(Stack *stack);

void push(Stack *stack, int value);
int pop(Stack *stack);
int peek(Stack *stack);
int is_empty(Stack *stack);
void print_stack(Stack *stack);

#endif
