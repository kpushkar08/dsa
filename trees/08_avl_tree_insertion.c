/**
 * File: trees/08_avl_tree_insertion.c
 * Topic: Self-Balancing AVL Tree Insertion (LL, RR, LR, RL Rotations)
 * Time: O(log n) | Space: O(log n)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int key, height; struct Node *left, *right; } Node;

int h(const Node *n) { return n ? n->height : 0; }
int max_i(int a, int b) { return a > b ? a : b; }
Node *new_node(int k) { Node *n = (Node *)malloc(sizeof(Node)); n->key = k; n->height = 1; n->left = n->right = NULL; return n; }

Node *right_rotate(Node *y) {
    Node *x = y->left, *T2 = x->right;
    x->right = y; y->left = T2;
    y->height = 1 + max_i(h(y->left), h(y->right));
    x->height = 1 + max_i(h(x->left), h(x->right));
    return x;
}

Node *left_rotate(Node *x) {
    Node *y = x->right, *T2 = y->left;
    y->left = x; x->right = T2;
    x->height = 1 + max_i(h(x->left), h(x->right));
    y->height = 1 + max_i(h(y->left), h(y->right));
    return y;
}

int get_bal(const Node *n) { return n ? h(n->left) - h(n->right) : 0; }

Node *avl_insert(Node *node, int key) {
    if (!node) return new_node(key);
    if (key < node->key) node->left = avl_insert(node->left, key);
    else if (key > node->key) node->right = avl_insert(node->right, key);
    else return node;

    node->height = 1 + max_i(h(node->left), h(node->right));
    int bal = get_bal(node);
    if (bal > 1 && key < node->left->key) return right_rotate(node);
    if (bal < -1 && key > node->right->key) return left_rotate(node);
    if (bal > 1 && key > node->left->key) { node->left = left_rotate(node->left); return right_rotate(node); }
    if (bal < -1 && key < node->right->key) { node->right = right_rotate(node->right); return left_rotate(node); }
    return node;
}

void preorder(const Node *r) { if (!r) return; printf("%d ", r->key); preorder(r->left); preorder(r->right); }
void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = NULL;
    int keys[] = {10, 20, 30, 40, 50, 25};
    for (int i = 0; i < 6; i++) root = avl_insert(root, keys[i]);
    printf("AVL Preorder: "); preorder(root); printf("\n");
    free_tree(root);
    return 0;
}
