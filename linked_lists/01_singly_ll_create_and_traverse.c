/**
 * File: linked_lists/01_singly_ll_create_and_traverse.c
 * Topic: Singly Linked List Creation (malloc), Traversal, Node Count & Freeing Memory
 *
 * Time Complexity  : O(n) for creation, traversal, and cleanup
 * Space Complexity : O(n) heap memory for n nodes
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Allocates and initializes a new node on the heap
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

// Builds a linked list of `n` elements in input order using a tail pointer (O(n))
Node *build_list(int n) {
    Node *head = NULL;
    Node *tail = NULL;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        Node *new_node = create_node(val);

        if (head == NULL) {
            head = new_node;
            tail = new_node;
        } else {
            tail->next = new_node;
            tail = new_node;
        }
    }
    return head;
}

void print_list(const Node *head) {
    const Node *curr = head;
    printf("Linked List: ");
    while (curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

int count_nodes(const Node *head) {
    int count = 0;
    const Node *curr = head;
    while (curr != NULL) {
        count++;
        curr = curr->next;
    }
    return count;
}

void free_list(Node *head) {
    Node *curr = head;
    while (curr != NULL) {
        Node *next_node = curr->next;
        free(curr);
        curr = next_node;
    }
}

int main(void) {
    int n;

    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid node count.\n");
        return 1;
    }

    if (n > 0) {
        printf("Enter %d integers: ", n);
    }
    Node *head = build_list(n);

    print_list(head);
    printf("Total Nodes: %d\n", count_nodes(head));

    free_list(head);
    return 0;
}
