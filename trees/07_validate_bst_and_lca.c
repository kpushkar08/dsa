/**
 * File: trees/07_validate_bst_and_lca.c
 * Topic: Validate BST (Min/Max Bounds) & Lowest Common Ancestor (LCA)
 * Time: O(n) validate, O(h) LCA | Space: O(h)
 */
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int key; struct Node *left, *right; } Node;
Node *new_node(int k) { Node *n = (Node *)malloc(sizeof(Node)); n->key = k; n->left = n->right = NULL; return n; }

bool is_valid_util(const Node *r, long min_v, long max_v) {
    if (!r) return true;
    if (r->key <= min_v || r->key >= max_v) return false;
    return is_valid_util(r->left, min_v, r->key) && is_valid_util(r->right, r->key, max_v);
}

const Node *bst_lca(const Node *r, int n1, int n2) {
    while (r) {
        if (n1 < r->key && n2 < r->key) r = r->left;
        else if (n1 > r->key && n2 > r->key) r = r->right;
        else return r;
    }
    return NULL;
}

void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = new_node(20);
    root->left = new_node(10); root->right = new_node(30);
    root->left->left = new_node(5); root->left->right = new_node(15);
    printf("Valid BST  : %s\n", is_valid_util(root, LONG_MIN, LONG_MAX) ? "Yes" : "No");
    const Node *lca = bst_lca(root, 5, 15);
    if (lca) printf("LCA(5, 15) : %d\n", lca->key);
    free_tree(root);
    return 0;
}
