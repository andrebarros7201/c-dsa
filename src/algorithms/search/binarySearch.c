#include "algorithms/search/binarySearch.h"

int binarySearch(const int *array, int size, int value) {
    int low = 0;
    int high = size;

    do {
        int middle = (low + high) / 2;
        int middleValue = array[middle];

        if (middleValue == value) {
            return middle;
        } else if (value > middleValue) {
            low = middle + 1;
        } else {
            high = middle;
        }
    } while (low < high);
    return -1;
}
