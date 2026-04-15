#include "algorithms/sort/selectionSort.h"

#include "utils.h"

int *selectionSort(const int *array, int size) {
    int *arr = array_copy(array, size);

    for (int i = 0; i < size; i++) {
        int indexSmallest = i;

        for (int k = i + 1; k < size; k++) {
            // Check if current value is smaller then current smaller value
            if (arr[k] < arr[indexSmallest]) {
                indexSmallest = k;
            }
        }

        // Swap elements
        int temp = arr[i];
        arr[i] = arr[indexSmallest];
        arr[indexSmallest] = temp;
    }
    return arr;
}
