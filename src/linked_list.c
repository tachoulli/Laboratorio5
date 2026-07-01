#include <stdio.h>
#include <stdlib.h>
#include "../include/linked_list.h"

LinkedList *create_linked_list(void) {
    LinkedList *list = malloc(sizeof(LinkedList));
    if (list == NULL) return NULL;

    list->head = NULL;
    return list;
}

void insert_at_beginning(LinkedList *list, int value) {
    if (list == NULL) return;

    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->next = list->head;
    list->head = new_node;
}

void insert_at_end(LinkedList *list, int value) {
    if (list == NULL) return;

    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->next = NULL;

    if (list->head == NULL) {
        list->head = new_node;
        return;
    }

    Node *current = list->head;
    while (current->next != NULL) {
        current = current->next;
    }

    current->next = new_node;
}

void insert_at_position(LinkedList *list, int value, int position) {
    if (list == NULL || position < 0) return;

    if (position == 0) {
        insert_at_beginning(list, value);
        return;
    }

    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL) return;

    new_node->data = value;

    Node *current = list->head;
    for (int i = 0; current != NULL && i < position - 1; i++) {
        current = current->next;
    }

    if (current == NULL) {
        free(new_node);
        return;
    }

    new_node->next = current->next;
    current->next = new_node;
}

void delete_by_value(LinkedList *list, int value) {
    if (list == NULL || list->head == NULL) return;

    Node *current = list->head;
    Node *previous = NULL;

    while (current != NULL && current->data != value) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) return;

    if (previous == NULL) {
        list->head = current->next;
    } else {
        previous->next = current->next;
    }

    free(current);
}

Node *search_value(LinkedList *list, int value) {
    if (list == NULL) return NULL;

    Node *current = list->head;
    while (current != NULL) {
        if (current->data == value) return current;
        current = current->next;
    }

    return NULL;
}

void print_linked_list(LinkedList *list) {
    if (list == NULL) return;

    Node *current = list->head;
    printf("[ ");

    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }

    printf("]\n");
}

void destroy_linked_list(LinkedList *list) {
    if (list == NULL) return;

    Node *current = list->head;
    while (current != NULL) {
        Node *temp = current;
        current = current->next;
        free(temp);
    }

    free(list);
}
