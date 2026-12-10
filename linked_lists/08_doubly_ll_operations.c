/**
 * File: linked_lists/08_doubly_ll_operations.c
 * Topic: Doubly Linked List (Insert, Delete, Forward & Backward Traversal)
 *
 * Time Complexities:
 * - Insert/Delete at Beginning : O(1)
 * - Insert/Delete at End       : O(n) (or O(1) if maintaining a tail pointer)
 * - Forward/Backward Traversal : O(n)
 * Space Complexity             : O(n) heap memory (two pointers per node: prev, next)
 */

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
} DNode;

DNode *create_node(int data) {
    DNode *new_node = (DNode *)malloc(sizeof(DNode));
    if (new_node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    new_node->data = data;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}

void insert_front(DNode **head, int data) {
    DNode *new_node = create_node(data);
    if (*head != NULL) {
        new_node->next = *head;
        (*head)->prev = new_node;
    }
    *head = new_node;
}

void insert_end(DNode **head, int data) {
    DNode *new_node = create_node(data);
    if (*head == NULL) {
        *head = new_node;
        return;
    }
    DNode *curr = *head;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    curr->next = new_node;
    new_node->prev = curr;
}

bool delete_value(DNode **head, int key) {
    DNode *curr = *head;
    while (curr != NULL && curr->data != key) {
        curr = curr->next;
    }
    if (curr == NULL) {
        return false; // Key not found
    }

    if (curr->prev != NULL) {
        curr->prev->next = curr->next;
    } else {
        *head = curr->next; // Deleting head node
    }

    if (curr->next != NULL) {
        curr->next->prev = curr->prev;
    }

    free(curr);
    return true;
}

void print_forward(const DNode *head) {
    printf("Forward  : NULL <- ");
    while (head != NULL) {
        printf("%d", head->data);
        if (head->next != NULL) printf(" <-> ");
        head = head->next;
    }
    printf(" -> NULL\n");
}

void print_backward(const DNode *head) {
    if (head == NULL) {
        printf("Backward : NULL\n");
        return;
    }
    const DNode *tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
    }

    printf("Backward : NULL <- ");
    while (tail != NULL) {
        printf("%d", tail->data);
        if (tail->prev != NULL) printf(" <-> ");
        tail = tail->prev;
    }
    printf(" -> NULL\n");
}

void free_list(DNode *head) {
    while (head != NULL) {
        DNode *temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    DNode *head = NULL;

    insert_end(&head, 20);
    insert_end(&head, 30);
    insert_end(&head, 40);
    insert_front(&head, 10);

    print_forward(head);
    print_backward(head);

    delete_value(&head, 30);
    printf("\nAfter deleting 30:\n");
    print_forward(head);

    free_list(head);
    return 0;
}
