#include "dataStructures/menuDataStructures.h"

#include <stdio.h>

#include "dataStructures/doublyLinkedList.h"

void menuDataStructures() {
    int option;

    do {
        printf("\nData Structures\n");
        printf("[0] Back\n");
        printf("[1] Queue\n");
        printf("[2] Stack\n");
        printf("[3] Doubly Linked List\n");
        printf("[4] Min Heap\n");
        printf("[5] Max Heap\n");
        printf("[6] Binary Search Tree\n");
        printf("[7] Hash Table\n");
        printf("Option: ");
        scanf("%d", &option);

        switch (option) {
            case 0:
                break;

            case 3:
                DLLMenu();
                break;

            default:
                printf("Invalid Input\n");
        }

    } while (option != 0);
}
