



































































#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stddef.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} DynamicArray;

DynamicArray *create_array(size_t capacity);
void destroy_array(DynamicArray *array);

void add_element(DynamicArray *array, int value);
int get_element(DynamicArray *array, size_t index);
void remove_element(DynamicArray *array, int value);
void print_array(DynamicArray *array);

#endif
