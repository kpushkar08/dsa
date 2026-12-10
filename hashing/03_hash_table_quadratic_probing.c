/**
 * File: hashing/03_hash_table_quadratic_probing.c
 * Topic: Open Addressing Hash Table with Quadratic Probing
 * Time: O(1) average | Space: O(TABLE_SIZE)
 */
#include <stdbool.h>
#include <stdio.h>
#define TABLE_SIZE 11
#define EMPTY -1

bool insert_quad(int table[], int key) {
    int h = (key % TABLE_SIZE + TABLE_SIZE) % TABLE_SIZE;
    for (int i = 0; i < TABLE_SIZE; i++) {
        int p = (h + i * i) % TABLE_SIZE;
        if (table[p] == EMPTY) { table[p] = key; return true; }
    }
    return false;
}

int main(void) {
    int table[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++) table[i] = EMPTY;
    insert_quad(table, 22); insert_quad(table, 33); insert_quad(table, 44);
    for (int i = 0; i < TABLE_SIZE; i++) printf("[%d]:%d ", i, table[i]);
    printf("\n");
    return 0;
}
