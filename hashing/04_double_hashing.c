/**
 * File: hashing/04_double_hashing.c
 * Topic: Open Addressing with Double Hashing
 * Time: O(1) average | Space: O(TABLE_SIZE)
 */
#include <stdbool.h>
#include <stdio.h>
#define TABLE_SIZE 13
#define PRIME 7
#define EMPTY -1

int h1(int k) { return (k % TABLE_SIZE + TABLE_SIZE) % TABLE_SIZE; }
int h2(int k) { return PRIME - (k % PRIME); }

bool insert_double(int table[], int key) {
    int idx = h1(key), step = h2(key);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int p = (idx + i * step) % TABLE_SIZE;
        if (table[p] == EMPTY) { table[p] = key; return true; }
    }
    return false;
}

int main(void) {
    int table[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++) table[i] = EMPTY;
    int keys[] = {19, 27, 36, 10, 64};
    for (int i = 0; i < 5; i++) insert_double(table, keys[i]);
    for (int i = 0; i < TABLE_SIZE; i++) printf("[%d]:%d ", i, table[i]);
    printf("\n");
    return 0;
}
