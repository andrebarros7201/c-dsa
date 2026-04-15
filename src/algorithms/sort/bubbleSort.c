#include "algorithms/sort/bubbleSort.h"

#include "utils.h"

int *bubbleSort(const int *array, int size) {
    int *arr = array_copy(array, size);

    for (int i = 0; i < size; i++) {
        for (int k = 0; k < size - i - 1; k++) {
            if (arr[k] > arr[k + 1]) {
                int temp = arr[k];
                arr[k] = arr[k + 1];
                arr[k + 1] = temp;
            }
        }
    }
    return arr;
}
