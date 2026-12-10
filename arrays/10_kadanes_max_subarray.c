/**
 * File: arrays/10_kadanes_max_subarray.c
 * Topic: Maximum Subarray Sum & Subarray Bounds (Kadane's Algorithm)
 *
 * Key Idea:
 *   At each index i, decide whether extending the previous subarray
 *   (current_sum + arr[i]) is better than starting fresh at arr[i].
 *   Handles all-negative arrays cleanly.
 *
 * Time Complexity  : O(n)
 * Space Complexity : O(1) auxiliary space
 */

#include <stdio.h>

#define MAX_SIZE 100

long long kadane_max_subarray(const int arr[], int n, int *best_start, int *best_end) {
    long long current_sum = arr[0];
    long long max_sum = arr[0];
    int temp_start = 0;

    *best_start = 0;
    *best_end = 0;

    for (int i = 1; i < n; i++) {
        if (current_sum + arr[i] < arr[i]) {
            current_sum = arr[i];
            temp_start = i;
        } else {
            current_sum += arr[i];
        }

        if (current_sum > max_sum) {
            max_sum = current_sum;
            *best_start = temp_start;
            *best_end = i;
        }
    }

    return max_sum;
}

int main(void) {
    int arr[MAX_SIZE];
    int n;

    printf("Enter number of elements (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers (can include negatives): ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int start = 0, end = 0;
    long long max_sum = kadane_max_subarray(arr, n, &start, &end);

    printf("\nMaximum Subarray Sum : %lld\n", max_sum);
    printf("Subarray Range       : index %d to %d -> [ ", start, end);
    for (int i = start; i <= end; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");

    return 0;
}
