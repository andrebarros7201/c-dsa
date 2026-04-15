#include "dataStructures/doublyLinkedList.h"

#include <inttypes.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#include "types.h"

void DLLMenu() {
    int option = 0;

    do {
        printf("\nDLL Menu\n");
        printf("[0] Back\n");
        printf("[1] Init DLL\n");
        printf("[2] Print DLL\n");
        printf("[3] Push Node\n");
        printf("[4] Pop Node\n");
        printf("[5] Unshift \n");
        printf("[6] Shift \n");
        printf("[7] Insert At\n");
        printf("[8] Remove At\n");
        printf("[9] List Has Value\n");
        printf("[10] Delete DLL\n");
        printf("Option: ");
        scanf_s("%d", &option);

        DLL *list = malloc(sizeof(DLL));
        int value, deletedValue, index;

        switch (option) {
            case 0:
                break;

            case 1:
                initDLL(list);
                printf("DLL initialized\n");
                break;

            case 2:
                printDLL(list);
                break;

            case 3:
                printf("Value: ");
                scanf_s("%d", &value);
                push(list, value);
                break;

            case 4:
                deletedValue = pop(list);
                if (deletedValue == -1) {
                    printf("List was empty. No value was deleted\n");
                } else {
                    printf("Deleted Value: %d\n", deletedValue);
                }
                break;

            case 5:
                printf("Value: ");
                scanf_s("%d", &value);
                unshift(list, value);
                break;

            case 6:
                deletedValue = shift(list);
                if (deletedValue == -1) {
                    printf("List was empty. No value was deleted\n");
                } else {
                    printf("Deleted Value: %d\n", deletedValue);
                }
                break;

            case 7:
                printf("Value to Add: ");
                scanf_s("%d", &value);
                printf("\nIndex: ");
                scanf_s("%d", &index);
                insertAt(list, value, index);
                break;

            case 8:
                printf("\nIndex: ");
                scanf_s("%d", &index);
                deletedValue = removeAt(list, index);
                if (deletedValue == -1) {
                    printf("Something went wrong!");
                } else {
                    printf("Value deleted");
                }
                break;

            case 9:

                printf("Value to be found: ");
                scanf_s("%d", &value);
                bool result = hasValue(list, value);
                if (result) {
                    printf("Value found\n");
                } else {
                    printf("Value not found\n");
                }
                break;

            case 10:
                deleteList(list);
                break;

            default:
                printf("Invalid Input\n");
        }

    } while (option != 0);
}

void initDLL(DLL *list) {
    list->length = 0;
    list->head = list->tail = NULL;
}

void push(DLL *list, int value) {
    DLLNode *newNode = malloc(sizeof(DLLNode));
    newNode->value = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    list->length++;

    if (list->tail == NULL) {
        list->head = list->tail = newNode;
        return;
    }

    newNode->prev = list->tail;
    list->tail->next = newNode;
    list->tail = newNode;
}

int pop(DLL *list) {
    if (!list->tail) {
        return -1;
    }

    list->length--;
    DLLNode *oldTail = list->tail;
    int oldTailValue = list->tail->value;

    // Does not have prev
    if (!list->tail->prev) {
        free(list->tail);
        list->head = list->tail = NULL;
        return oldTailValue;
    }

    list->tail = list->tail->prev;
    list->tail->next = NULL;
    oldTail->prev = NULL;
    free(oldTail);
    return oldTailValue;
};

void unshift(DLL *list, int value) {
    DLLNode *newNode = malloc(sizeof(DLLNode));
    newNode->value = value;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (!list->head) {
        list->head = list->tail = newNode;
        return;
    }

    newNode->next = list->head;
    list->head->prev = newNode;
    list->head = newNode;
}

int shift(DLL *list) {
    if (!list->head) {
        return -1;
    }

    int oldHeadValue = list->head->value;
    DLLNode *oldHead = list->head;

    if (!list->head->next) {
        free(oldHead);
        list->head = list->tail = NULL;
        return oldHeadValue;
    }

    list->head = oldHead->next;
    list->head->prev = NULL;
    oldHead->next = NULL;
    free(oldHead);
    return oldHeadValue;
}

void insertAt(DLL *list, int value, int index) {
    if (index < 0 || index > list->length)
        return;

    if (index == 0) {
        return unshift(list, value);
    }

    if (index == list->length) {
        return push(list, value);
    }

    DLLNode *newNode = malloc(sizeof(DLLNode));
    newNode->value = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    DLLNode *curr = list->head;
    list->length++;

    for (int i = 0; i < index; i++) {
        curr = curr->next;
    }

    newNode->prev = curr->prev;
    newNode->next = curr;
    curr->prev->next = newNode;
    curr->prev = newNode;
}

int removeAt(DLL *list, int index) {
    if (index < 0 || index >= list->length) {
        return -1;
    }

    if (index == 0) {
        return shift(list);
    }

    if (index == list->length - 1) {
        return pop(list);
    }

    DLLNode *curr = list->head;
    list->length--;

    for (int i = 0; i < index; i++) {
        curr = curr->next;
    }

    int currValue = curr->value;
    curr->prev->next = curr->next;
    curr->next->prev = curr->prev;
    free(curr);
    return currValue;
}

bool hasValue(DLL *list, int value) {
    if (!list->head) {
        return false;
    }
    DLLNode *curr = list->head;

    while (curr) {
        if (curr->value == value)
            return true;
        curr = curr->next;
    }
    return false;
}

void deleteList(DLL *list) {
    if (!list->head) {
        return;
    }

    DLLNode *curr = list->head;
    while (curr) {
        DLLNode *next = curr->next;
        free(curr);
        curr = next;
    }
    list->head = list->tail = NULL;
    list->length = 0;
}

void printDLL(DLL *list) {
    if (!list->head) {
        printf("List is empty!\n");
    }

    DLLNode *curr = list->head;
    while (curr) {
        printf("%d <-> ", curr->value);
        curr = curr->next;
    }
    free(curr);
}
