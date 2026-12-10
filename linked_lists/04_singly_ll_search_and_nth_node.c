/**
 * File: linked_lists/04_singly_ll_search_and_nth_node.c
 * Topic: Linear Search, N-th Node from Start & Single-Pass N-th Node from End
 *
 * Key Technique (N-th from End):
 *   Advance `fast` pointer n steps ahead, then move `slow` and `fast`
 *   together until `fast` hits NULL. `slow` lands on the N-th node from the end
 *   in a single traversal without computing list length first.
 *
 * Time Complexity  : O(n) for all operations
 * Space Complexity : O(1) auxiliary space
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

// Returns 0-based index of `key`, or -1 if not found
int search_element(const Node *head, int key) {
    int index = 0;
    const Node *curr = head;
    while (curr != NULL) {
        if (curr->data == key) {
            return index;
        }
        curr = curr->next;
        index++;
    }
    return -1;
}

// 1-based N-th node from start
bool get_nth_from_start(const Node *head, int n, int *result) {
    if (n <= 0) {
        return false;
    }
    const Node *curr = head;
    for (int i = 1; i < n && curr != NULL; i++) {
        curr = curr->next;
    }
    if (curr == NULL) {
        return false;
    }
    *result = curr->data;
    return true;
}

// 1-based N-th node from end in a single pass using two pointers
bool get_nth_from_end(const Node *head, int n, int *result) {
    if (n <= 0 || head == NULL) {
        return false;
    }

    const Node *fast = head;
    const Node *slow = head;

    for (int i = 0; i < n; i++) {
        if (fast == NULL) {
            return false; // n exceeds list length
        }
        fast = fast->next;
    }

    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    *result = slow->data;
    return true;
}

void print_list(const Node *head) {
    printf("List: ");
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
    int values[] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        insert_at_end(&head, values[i]);
    }

    print_list(head);

    int key = 30;
    int pos = search_element(head, key);
    printf("\nSearch %d        : %s (index %d)\n", key, pos != -1 ? "Found" : "Not found", pos);

    int val;
    if (get_nth_from_start(head, 2, &val)) {
        printf("2nd from start   : %d\n", val);
    }
    if (get_nth_from_end(head, 2, &val)) {
        printf("2nd from end     : %d\n", val);
    }

    free_list(head);
    return 0;
}
