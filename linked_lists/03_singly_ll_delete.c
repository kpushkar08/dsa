/**
 * File: linked_lists/03_singly_ll_delete.c
 * Topic: Singly Linked List Deletion (Beginning, End, 0-Based Position & By Value)
 *
 * Time Complexities:
 * - Delete from Beginning : O(1)
 * - Delete from End       : O(n)
 * - Delete at Position    : O(n) worst-case
 * - Delete by Value       : O(n) worst-case
 * Space Complexity        : O(1) auxiliary space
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

bool delete_from_beginning(Node **head) {
    if (*head == NULL) {
        return false;
    }
    Node *temp = *head;
    *head = (*head)->next;
    free(temp);
    return true;
}

bool delete_from_end(Node **head) {
    if (*head == NULL) {
        return false;
    }
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return true;
    }

    Node *curr = *head;
    while (curr->next->next != NULL) {
        curr = curr->next;
    }
    free(curr->next);
    curr->next = NULL;
    return true;
}

bool delete_at_position(Node **head, int pos) {
    if (*head == NULL || pos < 0) {
        return false;
    }
    if (pos == 0) {
        return delete_from_beginning(head);
    }

    Node *curr = *head;
    for (int i = 0; i < pos - 1 && curr->next != NULL; i++) {
        curr = curr->next;
    }

    if (curr->next == NULL) {
        return false; // Position out of bounds
    }

    Node *target = curr->next;
    curr->next = target->next;
    free(target);
    return true;
}

// Deletes the first node matching `key`
bool delete_by_value(Node **head, int key) {
    if (*head == NULL) {
        return false;
    }
    if ((*head)->data == key) {
        return delete_from_beginning(head);
    }

    Node *curr = *head;
    while (curr->next != NULL && curr->next->data != key) {
        curr = curr->next;
    }

    if (curr->next == NULL) {
        return false; // Key not found
    }

    Node *target = curr->next;
    curr->next = target->next;
    free(target);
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
    int initial[] = {10, 20, 30, 40, 50, 60};
    for (int i = 0; i < 6; i++) {
        insert_at_end(&head, initial[i]);
    }

    print_list(head);

    delete_from_beginning(&head);
    print_list(head); // 20 -> 30 -> 40 -> 50 -> 60 -> NULL

    delete_from_end(&head);
    print_list(head); // 20 -> 30 -> 40 -> 50 -> NULL

    delete_at_position(&head, 1);
    print_list(head); // 20 -> 40 -> 50 -> NULL

    delete_by_value(&head, 40);
    print_list(head); // 20 -> 50 -> NULL

    free_list(head);
    return 0;
}
