#include "array.h"
#include <stdlib.h>
#include <stdio.h>

array init_array(){
    array new_array = NULL;
    
}

int length(int* array){
    if (array == NULL){
        return 0;
    } else {
        return (int) sizeof(array) / sizeof(int);
    }
}

void append(int** array, int value){
    int* current = *array;
    current = realloc(current, sizeof(current)+sizeof(int));
    current[length(current)] = value;
}

void print_array(int* array){
    for (int i = 0; i < length(array); i++){
        printf("%d\n", array[i]);
    }
}