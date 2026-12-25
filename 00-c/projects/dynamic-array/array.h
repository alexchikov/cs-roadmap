#ifndef DYNAMIC_ARRAY
#define DYNAMIC_ARRAY
#include <stdlib.h>

typedef struct _array{
    int* data;
    size_t size;
    size_t capacity;
} array;

array init_array();
void append(int** array, int value);
void print_array(int* array);
int length(int* array);

#endif