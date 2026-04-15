#include <stddef.h>
#include <stdlib.h>

#include "utils.h"

int *array_slice(const int *array, int start, int end) {
    if (start > end) {
        return NULL;
    }
    int length = end - start;
    int *arr = malloc(sizeof(*array) * length);

    for (int i = 0; i < length; i++) {
        arr[i] = array[start + i];
    }
    return arr;
}
