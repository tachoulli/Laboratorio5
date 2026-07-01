#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef struct Node {
    int data;
    struct Node *next;
} Node;

typedef struct {
    Node *head;
} LinkedList;

LinkedList *create_linked_list(void);
void destroy_linked_list(LinkedList *list);

void insert_at_beginning(LinkedList *list, int value);
void insert_at_end(LinkedList *list, int value);
void insert_at_position(LinkedList *list, int value, int position);

void delete_by_value(LinkedList *list, int value);
Node *search_value(LinkedList *list, int value);
void print_linked_list(LinkedList *list);

#endif
