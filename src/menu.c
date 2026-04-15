#include "menu.h"

#include <stdio.h>

#include "algorithms/menuAlgorithms.h"
#include "dataStructures/menuDataStructures.h"

void menu() {
    int option;
    do {
        printf("MENU\n");
        printf("[0] Exit\n");
        printf("[1] Algorithms\n");
        printf("[2] Data Structures\n");
        printf("Option: ");
        scanf("%d", &option);

        switch (option) {
            case 0:
                break;

            case 1:
                menuAlgorithms();
                break;

            case 2:
                menuDataStructures();
                break;

            default:
                printf("Invalid Input!\n");
        }

    } while (option != 0);
}
