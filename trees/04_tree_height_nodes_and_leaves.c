/**
 * File: trees/04_tree_height_nodes_and_leaves.c
 * Topic: Binary Tree Height, Total Nodes & Leaf Node Count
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

int height(const Node *r) {
    if (!r) return 0;
    int lh = height(r->left), rh = height(r->right);
    return 1 + (lh > rh ? lh : rh);
}

int count_nodes(const Node *r) { return r ? 1 + count_nodes(r->left) + count_nodes(r->right) : 0; }
int count_leaves(const Node *r) {
    if (!r) return 0;
    if (!r->left && !r->right) return 1;
    return count_leaves(r->left) + count_leaves(r->right);
}
void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = new_node(1);
    root->left = new_node(2); root->right = new_node(3);
    root->left->left = new_node(4); root->left->right = new_node(5);
    printf("Height: %d | Nodes: %d | Leaves: %d\n", height(root), count_nodes(root), count_leaves(root));
    free_tree(root);
    return 0;
}
