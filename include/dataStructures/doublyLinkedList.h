#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H
#include <stdbool.h>

#include "types.h"

typedef struct DLL {
    int length;
    DLLNode *head;
    DLLNode *tail;
} DLL;

void initDLL(DLL *list);
void DLLMenu();

void push(DLL *list, int value);
int pop(DLL *list);

void unshift(DLL *list, int value);
int shift(DLL *list);

void insertAt(DLL *list, int value, int index);
int removeAt(DLL *list, int index);

bool hasValue(DLL *list, int value);

void printDLL(DLL *list);
void deleteList(DLL *list);

#endif  // !DOUBLY_LINKED_LIST_H
