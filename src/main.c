#include <stdio.h>
#include "../include/dynamic_array.h"
#include "../include/linked_list.h"
#include "../include/doubly_linked_list.h"
#include "../include/stack.h"

int main() {
    printf("=== ARREGLO DINAMICO ===\n");
    DynamicArray *array = create_array(5);
    add_element(array, 10);
    add_element(array, 20);
    add_element(array, 30);
    print_array(array);
    printf("Elemento indice 1: %d\n", get_element(array, 1));
    remove_element(array, 20);
    print_array(array);
    destroy_array(array);

    printf("\n=== LISTA ENLAZADA ===\n");
    LinkedList *list = create_linked_list();
    insert_at_beginning(list, 5);
    insert_at_end(list, 10);
    insert_at_end(list, 20);
    insert_at_position(list, 15, 2);
    print_linked_list(list);
    if (search_value(list, 15) != NULL) printf("Encontrado: 15\n");
    delete_by_value(list, 10);
    print_linked_list(list);
    destroy_linked_list(list);

    printf("\n=== LISTA DOBLEMENTE ENLAZADA ===\n");
    DoublyLinkedList *dlist = create_doubly_linked_list();
    dll_insert_at_beginning(dlist, 5);
    dll_insert_at_end(dlist, 10);
    dll_insert_at_end(dlist, 20);
    dll_insert_at_position(dlist, 15, 2);
    dll_print_forward(dlist);
    dll_print_backward(dlist);
    if (dll_search_value(dlist, 15) != NULL) printf("Encontrado: 15\n");
    dll_delete_by_value(dlist, 10);
    dll_print_forward(dlist);
    destroy_doubly_linked_list(dlist);

    printf("\n=== STACK ===\n");
    Stack *stack = create_stack();
    push(stack, 10);
    push(stack, 20);
    push(stack, 30);
    print_stack(stack);
    printf("Cima: %d\n", peek(stack));
    printf("Pop: %d\n", pop(stack));
    print_stack(stack);
    printf("Esta vacia: %s\n", is_empty(stack) ? "si" : "no");
    destroy_stack(stack);

    printf("\nMemoria liberada correctamente.\n");
    return 0;
}
