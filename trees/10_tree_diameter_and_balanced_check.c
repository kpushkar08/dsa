/**
 * File: trees/10_tree_diameter_and_balanced_check.c
 * Topic: Single-Pass O(n) Binary Tree Diameter & Height-Balanced Check
 * Time: O(n) | Space: O(h)
 */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;
Node *new_node(int d) { Node *n = (Node *)malloc(sizeof(Node)); n->data = d; n->left = n->right = NULL; return n; }

int dfs_height(const Node *r, int *diameter, bool *balanced) {
    if (!r) return 0;
    int lh = dfs_height(r->left, diameter, balanced);
    int rh = dfs_height(r->right, diameter, balanced);
    if (abs(lh - rh) > 1) *balanced = false;
    if (lh + rh > *diameter) *diameter = lh + rh;
    return 1 + (lh > rh ? lh : rh);
}

void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = new_node(1);
    root->left = new_node(2); root->right = new_node(3);
    root->left->left = new_node(4); root->left->right = new_node(5);
    int diameter = 0; bool balanced = true;
    dfs_height(root, &diameter, &balanced);
    printf("Diameter: %d | Balanced: %s\n", diameter, balanced ? "Yes" : "No");
    free_tree(root);
    return 0;
}
