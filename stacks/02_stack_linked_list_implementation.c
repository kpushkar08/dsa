/**
 * File: stacks/02_stack_linked_list_implementation.c
 * Topic: Dynamic Stack Implementation Using Singly Linked List
 * Time: O(1) push/pop/peek | Space: O(n)
 */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *next; } Node;

bool push(Node **top, int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    if (!node) return false;
    node->data = val; node->next = *top; *top = node;
    return true;
}

bool pop(Node **top, int *val) {
    if (!*top) return false;
    Node *temp = *top; *val = temp->data; *top = temp->next; free(temp);
    return true;
}

bool peek(const Node *top, int *val) {
    if (!top) return false;
    *val = top->data;
    return true;
}

int main(void) {
    Node *top = NULL;
    push(&top, 10); push(&top, 20); push(&top, 30);
    int v;
    if (peek(top, &v)) printf("Top: %d\n", v);
    while (pop(&top, &v)) printf("Popped: %d\n", v);
    return 0;
}
