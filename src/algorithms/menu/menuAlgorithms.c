#include <stdio.h>

#include "algorithms/search/menu.h"
#include "algorithms/sort/menu.h"

void menuAlgorithms() {
    int option;

    do {
        printf("\nAlgorithms \n");
        printf("[0] Back\n");
        printf("[1] Sort\n");
        printf("[2] Search\n");
        printf("Option: ");
        scanf("%d", &option);

        switch (option) {
            case 0:
                break;

            case 1:
                menuSort();
                break;

            case 2:
                menuSearch();
                break;

            default:
                printf("Invalid Input\n");
        }

    } while (option != 0);
}
