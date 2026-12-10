/**
 * File: hashing/02_hash_table_linear_probing.c
 * Topic: Open Addressing Hash Table with Linear Probing
 * Time: O(1) average | Space: O(TABLE_SIZE)
 */
#include <stdbool.h>
#include <stdio.h>
#define TABLE_SIZE 10
#define EMPTY -1
#define DELETED -2

typedef struct { int slots[TABLE_SIZE]; } HashTable;
void init(HashTable *ht) { for (int i = 0; i < TABLE_SIZE; i++) ht->slots[i] = EMPTY; }
int hash(int k) { return (k % TABLE_SIZE + TABLE_SIZE) % TABLE_SIZE; }

bool insert(HashTable *ht, int key) {
    int idx = hash(key);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int p = (idx + i) % TABLE_SIZE;
        if (ht->slots[p] == EMPTY || ht->slots[p] == DELETED) { ht->slots[p] = key; return true; }
    }
    return false;
}

int search(const HashTable *ht, int key) {
    int idx = hash(key);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int p = (idx + i) % TABLE_SIZE;
        if (ht->slots[p] == EMPTY) return -1;
        if (ht->slots[p] == key) return p;
    }
    return -1;
}

int main(void) {
    HashTable ht; init(&ht);
    insert(&ht, 23); insert(&ht, 43); insert(&ht, 13);
    printf("Index of 13: %d\n", search(&ht, 13));
    return 0;
}
