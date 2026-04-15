#include "algorithms/sort/mergeSort.h"

#include <stdlib.h>

#include "utils.h"

int *merge(int *left, int leftSize, int *right, int rightSize) {
    int leftCounter = 0, rightCounter = 0;

    int *array = malloc((leftSize + rightSize) * sizeof(*left));

    while (leftCounter < leftSize && rightCounter < rightSize) {
        if (left[leftCounter] < right[rightCounter]) {
            array[leftCounter + rightCounter] = left[leftCounter];
            leftCounter++;
        } else {
            array[leftCounter + rightCounter] = right[rightCounter];
            rightCounter++;
        }
    }

    // Push remaining values
    while (leftCounter < leftSize) {
        array[leftCounter + rightCounter] = left[leftCounter];
        leftCounter++;
    }

    while (rightCounter < rightSize) {
        array[leftCounter + rightCounter] = right[rightCounter];
        rightCounter++;
    }

    return array;
}

int *mergeSort(const int *array, int size) {
    // Base Case
    // Check for empty array or size == 1
    if (size <= 1) {
        int *arr = array_copy(array, size);
        return arr;
    }

    int middle = size / 2;
    int leftSize = middle;
    int rightSize = size - middle;

    // Create left and right halves
    int *leftSlice = array_slice(array, 0, middle);
    int *rightSlice = array_slice(array, middle, size);

    // Recursion
    int *left = mergeSort(leftSlice, leftSize);
    int *right = mergeSort(rightSlice, rightSize);

    // Sorted Array
    int *result = merge(left, leftSize, right, rightSize);

    // Free left and right
    free(leftSlice);
    free(rightSlice);
    free(left);
    free(right);

    return result;
}
