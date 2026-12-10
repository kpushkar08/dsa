/**
 * File: arrays/07_linear_search.c
 * Topic: Linear Search (First Occurrence & All Matching Indices)
 *
 * Time Complexity  : O(n) worst/average case, O(1) best case
 * Space Complexity : O(1) auxiliary space
 */

#include <stdio.h>

#define MAX_SIZE 100

// Returns the 0-based index of the first occurrence of `target`, or -1 if absent
int linear_search_first(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

// Prints all 0-based indices where `target` appears and returns total matches
int linear_search_all(const int arr[], int n, int target) {
    int count = 0;
    printf("All occurrences at index: ");
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("%d ", i);
            count++;
        }
    }
    if (count == 0) {
        printf("None");
    }
    printf("\n");
    return count;
}

int main(void) {
    int arr[MAX_SIZE];
    int n, target;

    printf("Enter number of elements (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    int first_idx = linear_search_first(arr, n, target);
    if (first_idx != -1) {
        printf("\nFirst occurrence : index %d\n", first_idx);
        int total = linear_search_all(arr, n, target);
        printf("Total matches    : %d\n", total);
    } else {
        printf("\nElement %d not found in the array.\n", target);
    }

    return 0;
}
