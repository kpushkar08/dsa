/**
 * File: arrays/08_binary_search.c
 * Topic: Binary Search (Iterative & Recursive on a Sorted Array)
 *
 * Precondition     : Input array must be sorted in non-decreasing order
 * Time Complexity  : O(log n) worst/average case, O(1) best case
 * Space Complexity : O(1) iterative, O(log n) recursive (call stack)
 */

#include <stdio.h>

#define MAX_SIZE 100

// Iterative binary search; returns 0-based index or -1 if absent
int binary_search_iterative(const int arr[], int n, int target) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2; // Overflow-safe midpoint

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

// Recursive binary search; returns 0-based index or -1 if absent
int binary_search_recursive(const int arr[], int low, int high, int target) {
    if (low > high) {
        return -1;
    }

    int mid = low + (high - low) / 2;

    if (arr[mid] == target) {
        return mid;
    } else if (arr[mid] < target) {
        return binary_search_recursive(arr, mid + 1, high, target);
    } else {
        return binary_search_recursive(arr, low, mid - 1, target);
    }
}

int main(void) {
    int arr[MAX_SIZE];
    int n, target;

    printf("Enter number of elements (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d sorted integers (ascending): ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    int iter_idx = binary_search_iterative(arr, n, target);
    int rec_idx = binary_search_recursive(arr, 0, n - 1, target);

    if (iter_idx != -1) {
        printf("\nIterative Binary Search : found at index %d\n", iter_idx);
        printf("Recursive Binary Search : found at index %d\n", rec_idx);
    } else {
        printf("\nElement %d not found in the array.\n", target);
    }

    return 0;
}
