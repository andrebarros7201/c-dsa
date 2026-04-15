#include <stdio.h>

#include "algorithms/search/binarySearch.h"
#include "algorithms/search/linearSearch.h"
#include "globals.h"

void menuSearch() {
    int option;

    do {
        printf("\nSEARCH ALGORITHMS\n");
        printf("[0] Back\n");
        printf("[1] Linear Search\n");
        printf("[2] Binary Search\n");
        printf("Option: ");
        scanf("%d", &option);

        // The 3rd arg should be a value between 0 and 4
        // Other values will return -1

        switch (option) {
            case 0:
                break;

            case 1:
                printf("Value found on index: %d",
                       linearSearch(SORTED_ARRAY, SIZE, 2));
                break;

            case 2:
                printf("Value found on index: %d",
                       binarySearch(SORTED_ARRAY, SIZE, 2));
                break;
            default:
                printf("Invalid Input\n");
        }
    } while (option != 0);
}
