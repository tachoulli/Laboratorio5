#include <stdio.h>
#include <stdlib.h>
#include "../include/dynamic_array.h"

DynamicArray *create_array(size_t capacity) {
    DynamicArray *array = malloc(sizeof(DynamicArray));

    if (array == NULL) {
        return NULL;
    }

    array->data = malloc(capacity * sizeof(int));

    if (array->data == NULL) {
        free(array);
        return NULL;
    }

    array->size = 0;
    array->capacity = capacity;

    return array;
}

void destroy_array(DynamicArray *array) {
    if (array != NULL) {
        free(array->data);
        free(array);
    }
}

void add_element(DynamicArray *array, int value) {
    if (array == NULL) {
        return;
    }

    if (array->size == array->capacity) {
        size_t new_capacity = array->capacity * 2;
        int *new_data = realloc(array->data, new_capacity * sizeof(int));

        if (new_data == NULL) {
            return;
        }

        array->data = new_data;
        array->capacity = new_capacity;
    }

    array->data[array->size] = value;
    array->size++;
}

int get_element(DynamicArray *array, size_t index) {
    if (array == NULL || index >= array->size) {
        return -1;
    }

    return array->data[index];
}

void remove_element(DynamicArray *array, int value) {
    if (array == NULL) {
        return;
    }

    for (size_t i = 0; i < array->size; i++) {
        if (array->data[i] == value) {
            for (size_t j = i; j < array->size - 1; j++) {
                array->data[j] = array->data[j + 1];
            }

            array->size--;
            return;
        }
    }
}

void print_array(DynamicArray *array) {
    if (array == NULL) {
        return;
    }

    printf("[ ");

    for (size_t i = 0; i < array->size; i++) {
        printf("%d ", array->data[i]);
    }

    printf("]\n");
}
