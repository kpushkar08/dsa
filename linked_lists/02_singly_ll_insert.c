/**
 * File: linked_lists/02_singly_ll_insert.c
 * Topic: Singly Linked List Insertion (Beginning, End & 0-Based Position)
 *
 * Time Complexities:
 * - Insert at Beginning : O(1)
 * - Insert at End       : O(n) (without a tail pointer)
 * - Insert at Position  : O(n) worst-case
 * Space Complexity      : O(1) auxiliary space per insertion
 */

#include <stdbool.h>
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

void insert_at_beginning(Node **head, int data) {
    Node *new_node = create_node(data);
    new_node->next = *head;
    *head = new_node;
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

// Inserts at 0-based index `pos`. Returns false if `pos` is out of bounds.
bool insert_at_position(Node **head, int pos, int data) {
    if (pos < 0) {
        return false;
    }
    if (pos == 0) {
        insert_at_beginning(head, data);
        return true;
    }

    Node *curr = *head;
    for (int i = 0; i < pos - 1 && curr != NULL; i++) {
        curr = curr->next;
    }

    if (curr == NULL) {
        return false; // Position exceeds list length
    }

    Node *new_node = create_node(data);
    new_node->next = curr->next;
    curr->next = new_node;
    return true;
}

void print_list(const Node *head) {
    const Node *curr = head;
    printf("List: ");
    while (curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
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

    insert_at_end(&head, 20);
    insert_at_end(&head, 40);
    insert_at_beginning(&head, 10);
    print_list(head); // 10 -> 20 -> 40 -> NULL

    int pos, val;
    printf("\nEnter 0-based position and value to insert: ");
    if (scanf("%d %d", &pos, &val) == 2) {
        if (insert_at_position(&head, pos, val)) {
            print_list(head);
        } else {
            printf("Invalid position.\n");
        }
    }

    free_list(head);
    return 0;
}
