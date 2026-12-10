/**
 * File: trees/06_bst_delete_node.c
 * Topic: BST Node Deletion (0, 1, and 2 Children via Inorder Successor)
 * Time: O(h) | Space: O(h)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int key; struct Node *left, *right; } Node;

Node *new_node(int k) { Node *n = (Node *)malloc(sizeof(Node)); n->key = k; n->left = n->right = NULL; return n; }
Node *insert(Node *r, int k) {
    if (!r) return new_node(k);
    if (k < r->key) r->left = insert(r->left, k);
    else if (k > r->key) r->right = insert(r->right, k);
    return r;
}
Node *find_min(Node *r) { while (r && r->left) r = r->left; return r; }

Node *delete_node(Node *root, int key) {
    if (!root) return NULL;
    if (key < root->key) root->left = delete_node(root->left, key);
    else if (key > root->key) root->right = delete_node(root->right, key);
    else {
        if (!root->left) { Node *tmp = root->right; free(root); return tmp; }
        if (!root->right) { Node *tmp = root->left; free(root); return tmp; }
        Node *succ = find_min(root->right);
        root->key = succ->key;
        root->right = delete_node(root->right, succ->key);
    }
    return root;
}

void inorder(const Node *r) { if (!r) return; inorder(r->left); printf("%d ", r->key); inorder(r->right); }
void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, keys[i]);
    root = delete_node(root, 50);
    printf("After deleting 50: "); inorder(root); printf("\n");
    free_tree(root);
    return 0;
}
