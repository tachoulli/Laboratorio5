#include <stdio.h>
#include <stdlib.h>
#include "../include/stack.h"

Stack *create_stack(void) {
    Stack *stack = malloc(sizeof(Stack));
    if (stack == NULL) return NULL;

    stack->top = NULL;
    return stack;
}

int is_empty(Stack *stack) {
    return stack == NULL || stack->top == NULL;
}

void push(Stack *stack, int value) {
    if (stack == NULL) return;

    StackNode *new_node = malloc(sizeof(StackNode));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->next = stack->top;
    stack->top = new_node;
}

int pop(Stack *stack) {
    if (is_empty(stack)) return -1;

    StackNode *temp = stack->top;
    int value = temp->data;

    stack->top = temp->next;
    free(temp);

    return value;
}

int peek(Stack *stack) {
    if (is_empty(stack)) return -1;

    return stack->top->data;
}

void print_stack(Stack *stack) {
    if (stack == NULL) return;

    StackNode *current = stack->top;
    printf("[ ");

    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }

    printf("]\n");
}

void destroy_stack(Stack *stack) {
    if (stack == NULL) return;

    while (!is_empty(stack)) {
        pop(stack);
    }

    free(stack);
}
