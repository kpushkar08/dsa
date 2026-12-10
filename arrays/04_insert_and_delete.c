/*
 * File: arrays/04_insert_and_delete.c
 * Topic: Insert and Delete an Element at a Given Index (0-based)
 
 * Time Complexities:
 * - Insert at end       : O(1)
 * - Insert at beginning : O(n) (shifts all n elements right)
 * - Delete at end       : O(1)
 * - Delete at beginning : O(n) (shifts n - 1 elements left)

 */

#include <stdbool.h>
#include <stdio.h>

#define MAX_SIZE 100

void print_array(const char *label, const int arr[], int n) {
    printf("%s", label);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Inserts `val` at 0-based `pos` (valid range: 0 to *n)
bool insert_at(int arr[], int *n, int pos, int val) {
    if (*n >= MAX_SIZE || pos < 0 || pos > *n) {
        return false;
    }

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    (*n)++;
    return true;
}

// Deletes element at 0-based `pos` (valid range: 0 to *n - 1)
bool delete_at(int arr[], int *n, int pos) {
    if (*n <= 0 || pos < 0 || pos >= *n) {
        return false;
    }

    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    return true;
}

int main(void) {
    int arr[MAX_SIZE];
    int n;

    printf("Enter number of elements (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    print_array("\nOriginal : ", arr, n);

    // 1. Insertion
    int ins_pos, ins_val;
    printf("\nEnter index (0 to %d) and value to insert: ", n);
    scanf("%d %d", &ins_pos, &ins_val);

    if (insert_at(arr, &n, ins_pos, ins_val)) {
        print_array("After Insert : ", arr, n);
    } else {
        printf("Insertion failed: invalid index or array full.\n");
    }

    // 2. Deletion
    int del_pos;
    printf("\nEnter index (0 to %d) to delete: ", n - 1);
    scanf("%d", &del_pos);

    if (delete_at(arr, &n, del_pos)) {
        print_array("After Delete : ", arr, n);
    } else {
        printf("Deletion failed: invalid index or array empty.\n");
    }

    return 0;
}
