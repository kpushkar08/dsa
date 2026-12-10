/**
 * File: trees/01_binary_tree_traversals_recursive.c
 * Topic: Binary Tree Creation & Recursive DFS Traversals (Preorder, Inorder, Postorder)
 * Time: O(n) | Space: O(h)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *left, *right; } Node;

Node *new_node(int data) {
    Node *n = (Node *)malloc(sizeof(Node));
    n->data = data; n->left = n->right = NULL;
    return n;
}

void preorder(const Node *r)  { if (!r) return; printf("%d ", r->data); preorder(r->left); preorder(r->right); }
void inorder(const Node *r)   { if (!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }
void postorder(const Node *r) { if (!r) return; postorder(r->left); postorder(r->right); printf("%d ", r->data); }
void free_tree(Node *r) { if (!r) return; free_tree(r->left); free_tree(r->right); free(r); }

int main(void) {
    Node *root = new_node(1);
    root->left = new_node(2); root->right = new_node(3);
    root->left->left = new_node(4); root->left->right = new_node(5);

    printf("Preorder  : "); preorder(root);  printf("\n");
    printf("Inorder   : "); inorder(root);   printf("\n");
    printf("Postorder : "); postorder(root); printf("\n");
    free_tree(root);
    return 0;
}
