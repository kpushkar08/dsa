/**
 * File: linked_lists/09_circular_ll_operations.c
 * Topic: Circular Singly Linked List (Tail-Pointer Design: O(1) Front & End Insert)
 *
 * Key Design Trick:
 *   Maintaining a pointer to `tail` instead of `head` gives O(1) access to
 *   BOTH the tail (`tail`) and the head (`tail->next`) without traversing.
 *
 * Time Complexities:
 * - Insert Front / End : O(1)
 * - Delete Front       : O(1)
 * - Delete by Value    : O(n)
 * - Traversal          : O(n)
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
    new_node->next = new_node; // Points to itself initially
    return new_node;
}

// Inserts at the beginning in O(1)
void insert_front(Node **tail, int data) {
    Node *new_node = create_node(data);
    if (*tail == NULL) {
        *tail = new_node;
        return;
    }
    new_node->next = (*tail)->next;
    (*tail)->next = new_node;
}

// Inserts at the end in O(1)
void insert_end(Node **tail, int data) {
    insert_front(tail, data);
    *tail = (*tail)->next; // Advance tail to the newly inserted node
}

// Deletes the first node matching `key`
bool delete_value(Node **tail, int key) {
    if (*tail == NULL) {
        return false;
    }

    Node *prev = *tail;
    Node *curr = (*tail)->next; // Start at head

    do {
        if (curr->data == key) {
            if (curr == prev) {
                // Only one node in the list
                *tail = NULL;
            } else {
                prev->next = curr->next;
                if (curr == *tail) {
                    *tail = prev; // Update tail if last node was deleted
                }
            }
            free(curr);
            return true;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != (*tail)->next);

    return false;
}

void print_circular_list(const Node *tail) {
    if (tail == NULL) {
        printf("Circular List: Empty\n");
        return;
    }

    const Node *head = tail->next;
    const Node *curr = head;
    printf("Circular List: ");
    do {
        printf("%d -> ", curr->data);
        curr = curr->next;
    } while (curr != head);
    printf("(back to %d)\n", head->data);
}

void free_circular_list(Node **tail) {
    if (*tail == NULL) return;

    Node *head = (*tail)->next;
    (*tail)->next = NULL; // Break the circle so standard linear free works

    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
    *tail = NULL;
}

int main(void) {
    Node *tail = NULL;

    insert_end(&tail, 20);
    insert_end(&tail, 30);
    insert_end(&tail, 40);
    insert_front(&tail, 10);

    print_circular_list(tail); // 10 -> 20 -> 30 -> 40 -> (back to 10)

    delete_value(&tail, 10);
    delete_value(&tail, 40);
    printf("After deleting 10 and 40:\n");
    print_circular_list(tail); // 20 -> 30 -> (back to 20)

    free_circular_list(&tail);
    return 0;
}
