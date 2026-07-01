#include <stdio.h>
#include <stdlib.h>
#include "../include/doubly_linked_list.h"

DoublyLinkedList *create_doubly_linked_list(void) {
    DoublyLinkedList *list = malloc(sizeof(DoublyLinkedList));
    if (list == NULL) return NULL;

    list->head = NULL;
    list->tail = NULL;
    return list;
}

void dll_insert_at_beginning(DoublyLinkedList *list, int value) {
    if (list == NULL) return;

    DoubleNode *new_node = malloc(sizeof(DoubleNode));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->prev = NULL;
    new_node->next = list->head;

    if (list->head != NULL) {
        list->head->prev = new_node;
    } else {
        list->tail = new_node;
    }

    list->head = new_node;
}

void dll_insert_at_end(DoublyLinkedList *list, int value) {
    if (list == NULL) return;

    DoubleNode *new_node = malloc(sizeof(DoubleNode));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->next = NULL;
    new_node->prev = list->tail;

    if (list->tail != NULL) {
        list->tail->next = new_node;
    } else {
        list->head = new_node;
    }

    list->tail = new_node;
}

void dll_insert_at_position(DoublyLinkedList *list, int value, int position) {
    if (list == NULL || position < 0) return;

    if (position == 0) {
        dll_insert_at_beginning(list, value);
        return;
    }

    DoubleNode *current = list->head;
    for (int i = 0; current != NULL && i < position - 1; i++) {
        current = current->next;
    }

    if (current == NULL) return;

    if (current->next == NULL) {
        dll_insert_at_end(list, value);
        return;
    }

    DoubleNode *new_node = malloc(sizeof(DoubleNode));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->next = current->next;
    new_node->prev = current;

    current->next->prev = new_node;
    current->next = new_node;
}

void dll_delete_by_value(DoublyLinkedList *list, int value) {
    if (list == NULL) return;

    DoubleNode *current = list->head;

    while (current != NULL && current->data != value) {
        current = current->next;
    }

    if (current == NULL) return;

    if (current->prev != NULL) {
        current->prev->next = current->next;
    } else {
        list->head = current->next;
    }

    if (current->next != NULL) {
        current->next->prev = current->prev;
    } else {
        list->tail = current->prev;
    }

    free(current);
}

DoubleNode *dll_search_value(DoublyLinkedList *list, int value) {
    if (list == NULL) return NULL;

    DoubleNode *current = list->head;

    while (current != NULL) {
        if (current->data == value) return current;
        current = current->next;
    }

    return NULL;
}

void dll_print_forward(DoublyLinkedList *list) {
    if (list == NULL) return;

    DoubleNode *current = list->head;
    printf("[ ");

    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }

    printf("]\n");
}

void dll_print_backward(DoublyLinkedList *list) {
    if (list == NULL) return;

    DoubleNode *current = list->tail;
    printf("[ ");

    while (current != NULL) {
        printf("%d ", current->data);
        current = current->prev;
    }

    printf("]\n");
}

void destroy_doubly_linked_list(DoublyLinkedList *list) {
    if (list == NULL) return;

    DoubleNode *current = list->head;

    while (current != NULL) {
        DoubleNode *temp = current;
        current = current->next;
        free(temp);
    }

    free(list);
}
