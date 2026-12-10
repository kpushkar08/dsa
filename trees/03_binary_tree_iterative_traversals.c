/**
 * File: trees/03_binary_tree_iterative_traversals.c
 * Topic: Iterative Inorder & Preorder Traversals Using Explicit Stack
 * Time: O(n) | Space: O(h)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

Node *new_node(int d) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = d; n->left = n->right = NULL;
    return n;
}

void iterative_inorder(Node *root) {
    Node *stack[100], *curr = root; int top = -1;
    printf("Iterative Inorder  : ");
    while (curr != NULL || top >= 0) {
        while (curr != NULL) { stack[++top] = curr; curr = curr->left; }
        curr = stack[top--]; printf("%d ", curr->data); curr = curr->right;
    }
    printf("\n");
}

void iterative_preorder(Node *root) {
    if (!root) return;
    Node *stack[100]; int top = -1; stack[++top] = root;
    printf("Iterative Preorder : ");
    while (top >= 0) {
        Node *curr = stack[top--]; printf("%d ", curr->data);
        if (curr->right) stack[++top] = curr->right;
        if (curr->left) stack[++top] = curr->left;
    }
    printf("\n");
}

void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = new_node(1);
    root->left = new_node(2); root->right = new_node(3);
    root->left->left = new_node(4); root->left->right = new_node(5);
    iterative_inorder(root); iterative_preorder(root);
    free_tree(root);
    return 0;
}
