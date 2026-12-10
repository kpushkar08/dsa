/**
 * File: trees/05_bst_insert_and_search.c
 * Topic: Binary Search Tree (BST) Insertion, Search & Sorted Inorder
 * Time: O(h) | Space: O(h)
 */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int key; struct Node *left, *right; } Node;

Node *new_node(int key) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->key = key; n->left = n->right = NULL;
    return n;
}

Node *bst_insert(Node *root, int key) {
    if (!root) return new_node(key);
    if (key < root->key) root->left = bst_insert(root->left, key);
    else if (key > root->key) root->right = bst_insert(root->right, key);
    return root;
}

bool bst_search(const Node *root, int key) {
    while (root) {
        if (key == root->key) return true;
        root = (key < root->key) ? root->left : root->right;
    }
    return false;
}

void inorder(const Node *r) { if (!r) return; inorder(r->left); printf("%d ", r->key); inorder(r->right); }
void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = bst_insert(root, keys[i]);
    printf("BST Inorder: "); inorder(root); printf("\n");
    printf("Search 40  : %s\n", bst_search(root, 40) ? "Found" : "Not Found");
    free_tree(root);
    return 0;
}
