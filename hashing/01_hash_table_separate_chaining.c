/**
 * File: hashing/01_hash_table_separate_chaining.c
 * Topic: Hash Table with Separate Chaining (Linked List Buckets)
 * Time: O(1) average | Space: O(n + TABLE_SIZE)
 */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#define TABLE_SIZE 7

typedef struct Node { int key; struct Node *next; } Node;
int hash(int k) { return (k % TABLE_SIZE + TABLE_SIZE) % TABLE_SIZE; }

void insert(Node *t[], int k) {
    int idx = hash(k); Node *n = (Node *)malloc(sizeof(Node));
    n->key = k; n->next = t[idx]; t[idx] = n;
}

bool search(Node *t[], int k) {
    for (Node *p = t[hash(k)]; p; p = p->next) if (p->key == k) return true;
    return false;
}

int main(void) {
    Node *table[TABLE_SIZE] = {NULL};
    int keys[] = {15, 11, 27, 8, 12};
    for (int i = 0; i < 5; i++) insert(table, keys[i]);
    printf("Search 27: %s\n", search(table, 27) ? "Found" : "Not Found");
    return 0;
}
