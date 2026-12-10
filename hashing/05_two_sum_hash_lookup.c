/**
 * File: hashing/05_two_sum_hash_lookup.c
 * Topic: Single-Pass Two Sum Using Direct Hash Lookup
 * Time: O(n) | Space: O(MAX_VAL)
 */
#include <stdbool.h>
#include <stdio.h>
#define OFFSET 10000
#define MAP_SIZE 20001

bool two_sum(const int arr[], int n, int target, int *i1, int *i2) {
    int seen[MAP_SIZE];
    for (int i = 0; i < MAP_SIZE; i++) seen[i] = -1;
    for (int i = 0; i < n; i++) {
        int need = target - arr[i];
        if (need + OFFSET >= 0 && need + OFFSET < MAP_SIZE && seen[need + OFFSET] != -1) {
            *i1 = seen[need + OFFSET]; *i2 = i; return true;
        }
        seen[arr[i] + OFFSET] = i;
    }
    return false;
}

int main(void) {
    int arr[] = {2, 7, 11, 15}, i, j;
    if (two_sum(arr, 4, 9, &i, &j)) printf("Indices: %d and %d\n", i, j);
    return 0;
}
