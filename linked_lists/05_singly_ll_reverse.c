/**
 * File: linked_lists/05_singly_ll_reverse.c
 * Topic: Singly Linked List Reversal (Iterative 3-Pointer & Recursive)
 *
 * Time Complexities:
 * - Iterative Reversal : O(n) time, O(1) auxiliary space
 * - Recursive Reversal : O(n) time, O(n) call-stack space
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *create_node(int data) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    new_node->data = data;
    new_node->next = NULL;
    return new_node;
}

void insert_at_end(Node **head, int data) {
    Node *new_node = create_node(data);
    if (*head == NULL) {
        *head = new_node;
        return;
    }
    Node *curr = *head;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    curr->next = new_node;
}

// Iterative reversal using three pointers: prev, curr, next
Node *reverse_iterative(Node *head) {
    Node *prev = NULL;
    Node *curr = head;
    Node *next = NULL;

    while (curr != NULL) {
        next = curr->next; // Save next node
        curr->next = prev; // Reverse link
        prev = curr;       // Advance prev
        curr = next;       // Advance curr
    }
    return prev;
}

// Recursive reversal returning the new head of the reversed list
Node *reverse_recursive(Node *head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }

    Node *new_head = reverse_recursive(head->next);
    head->next->next = head;
    head->next = NULL;
    return new_head;
}

void print_list(const char *label, const Node *head) {
    printf("%s", label);
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void free_list(Node *head) {
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    Node *head = NULL;
    for (int i = 10; i <= 50; i += 10) {
        insert_at_end(&head, i);
    }

    print_list("Original            : ", head);

    head = reverse_iterative(head);
    print_list("After Iterative Rev : ", head);

    head = reverse_recursive(head);
    print_list("After Recursive Rev : ", head);

    free_list(head);
    return 0;
}
