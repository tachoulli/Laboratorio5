#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

typedef struct DoubleNode {
    int data;
    struct DoubleNode *next;
    struct DoubleNode *prev;
} DoubleNode;

typedef struct {
    DoubleNode *head;
    DoubleNode *tail;
} DoublyLinkedList;

DoublyLinkedList *create_doubly_linked_list(void);
void destroy_doubly_linked_list(DoublyLinkedList *list);

void dll_insert_at_beginning(DoublyLinkedList *list, int value);
void dll_insert_at_end(DoublyLinkedList *list, int value);
void dll_insert_at_position(DoublyLinkedList *list, int value, int position);

void dll_delete_by_value(DoublyLinkedList *list, int value);
DoubleNode *dll_search_value(DoublyLinkedList *list, int value);

void dll_print_forward(DoublyLinkedList *list);
void dll_print_backward(DoublyLinkedList *list);

#endif
