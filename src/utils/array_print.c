#include <stdio.h>

#include "utils.h"

void array_print(int *array, int size) {
    for (int i = 0; i < size; i++) {
        printf("| %d ", array[i]);
    }
    printf("|\n");
}
