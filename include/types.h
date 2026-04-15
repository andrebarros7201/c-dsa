#ifndef TYPES_H
#define TYPES_H

// Node for Linked List, Stack, Queue, etc...
typedef struct Node {
    int value;
    struct Node *next;
} Node;

// Type for Doubly Linked List
typedef struct DLLNode {
    int value;
    struct DLLNode *prev;
    struct DLLNode *next;
} DLLNode;

#endif  // !TYPES_H
