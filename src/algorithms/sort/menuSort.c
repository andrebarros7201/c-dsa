#include <stdio.h>
#include <stdlib.h>

#include "algorithms/sort/bubbleSort.h"
#include "algorithms/sort/menu.h"
#include "algorithms/sort/mergeSort.h"
#include "algorithms/sort/selectionSort.h"
#include "globals.h"
#include "utils.h"

void menuSort() {
    int option;

    do {
        int *result;
        printf("\nSORTING ALGORITHMS\n");
        printf("[0] Back\n");
        printf("[1] Selection Sort\n");
        printf("[2] Bubble Sort\n");
        printf("[3] Merge Sort\n");
        printf("Option: ");
        scanf("%d", &option);

        switch (option) {
            case 0:
                break;

            case 1:
                result = selectionSort(UNSORTED_ARRAY, SIZE);
                array_print(result, SIZE);
                free(result);
                break;

            case 2:
                result = bubbleSort(UNSORTED_ARRAY, SIZE);
                array_print(result, SIZE);
                free(result);
                break;

            case 3:
                result = mergeSort(UNSORTED_ARRAY, SIZE);
                array_print(result, SIZE);
                free(result);
                break;

            default:
                printf("Invalid Input\n");
        }

    } while (option != 0);
}
