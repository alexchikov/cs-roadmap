#include "array.h"

int main(){
    int* array = init_array();
    append(&array, 10);
    print_array(array);
    return 0;
}