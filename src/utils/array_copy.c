#include "utils.h"
#include <stdlib.h>

int *array_copy(const int *array, int size) {
  int *arr = malloc(sizeof(*array) * size);

  // Check malloc failure
  if (arr == NULL) {
    return NULL;
  }

  for (int i = 0; i < size; i++) {
    arr[i] = array[i];
  }

  return arr;
}
