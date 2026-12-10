/**
 * File: linked_lists/07_merge_two_sorted_lls.c
 * Topic: Merge Two Sorted Singly Linked Lists In-Place (Dummy Sentinel Node)
 *
 * Time Complexity  : O(n + m)
 * Space Complexity : O(1) auxiliary space (relinks existing nodes without malloc)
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

// Merges two sorted lists into one sorted list by adjusting pointers
Node *merge_sorted_lists(Node *l1, Node *l2) {
    Node dummy;
    dummy.next = NULL;
    Node *tail = &dummy;

    while (l1 != NULL && l2 != NULL) {
        if (l1->data <= l2->data) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }

    // Attach remaining nodes from whichever list is non-empty
    tail->next = (l1 != NULL) ? l1 : l2;

    return dummy.next;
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
    Node *list1 = NULL;
    Node *list2 = NULL;

    int a[] = {10, 30, 50, 70};
    int b[] = {20, 30, 40, 60, 80};

    for (int i = 0; i < 4; i++) insert_at_end(&list1, a[i]);
    for (int i = 0; i < 5; i++) insert_at_end(&list2, b[i]);

    print_list("List 1 : ", list1);
    print_list("List 2 : ", list2);

    Node *merged = merge_sorted_lists(list1, list2);
    print_list("Merged : ", merged);

    free_list(merged);
    return 0;
}
