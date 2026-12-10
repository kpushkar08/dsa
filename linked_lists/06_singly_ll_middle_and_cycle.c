/**
 * File: linked_lists/06_singly_ll_middle_and_cycle.c
 * Topic: Find Middle Node & Detect/Remove Cycle (Floyd's Tortoise & Hare)
 *
 * Key Technique:
 *   - Middle Node : `slow` moves 1 step, `fast` moves 2 steps; when `fast`
 *                   reaches the end, `slow` sits at the middle node.
 *   - Cycle Check : If `slow` and `fast` ever meet, a cycle exists. Resetting
 *                   one pointer to `head` and advancing both 1 step at a time
 *                   pinpoints the exact cycle start node.
 *
 * Time Complexity  : O(n)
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

// Returns pointer to the middle node (second middle for even-length lists)
const Node *find_middle(const Node *head) {
    if (head == NULL) {
        return NULL;
    }
    const Node *slow = head;
    const Node *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// Detects cycle via Floyd's algorithm; if found, breaks the cycle cleanly
bool detect_and_remove_cycle(Node *head) {
    if (head == NULL || head->next == NULL) {
        return false;
    }

    Node *slow = head;
    Node *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            // Find the start of the loop
            slow = head;
            if (slow == fast) {
                // Special case: cycle starts right at head
                while (fast->next != slow) {
                    fast = fast->next;
                }
            } else {
                while (slow->next != fast->next) {
                    slow = slow->next;
                    fast = fast->next;
                }
            }
            fast->next = NULL; // Break the cycle
            return true;
        }
    }
    return false;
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

    const Node *mid = find_middle(head);
    if (mid != NULL) {
        printf("Middle Node : %d\n", mid->data); // 30
    }

    // Create an artificial cycle: tail (50) -> node with value 20
    Node *tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
    }
    tail->next = head->next;

    printf("Cycle found & removed : %s\n", detect_and_remove_cycle(head) ? "Yes" : "No");
    printf("Cycle check after fix : %s\n", detect_and_remove_cycle(head) ? "Yes" : "No");

    free_list(head);
    return 0;
}
