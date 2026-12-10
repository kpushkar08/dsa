/**
 * File: trees/02_binary_tree_level_order_bfs.c
 * Topic: Level-Order Traversal (BFS) Using Queue
 * Time: O(n) | Space: O(w)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

Node *new_node(int d) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = d; n->left = n->right = NULL;
    return n;
}

void level_order(Node *root) {
    if (!root) return;
    Node *q[100]; int front = 0, rear = 0;
    q[rear++] = root;
    printf("Level Order: ");
    while (front < rear) {
        Node *curr = q[front++];
        printf("%d ", curr->data);
        if (curr->left) q[rear++] = curr->left;
        if (curr->right) q[rear++] = curr->right;
    }
    printf("\n");
}

void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = new_node(10);
    root->left = new_node(20); root->right = new_node(30);
    root->left->left = new_node(40); root->right->right = new_node(50);
    level_order(root);
    free_tree(root);
    return 0;
}
