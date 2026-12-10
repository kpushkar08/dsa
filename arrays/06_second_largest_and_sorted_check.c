/**
 * File: arrays/06_second_largest_and_sorted_check.c
 * Topic: Single-Pass Second Largest Element & Non-Decreasing Sorted Check
 *
 * Time Complexity  : O(n) for both operations (no sorting required)
 * Space Complexity : O(1) auxiliary space
 */

#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

#define MAX_SIZE 100

// Returns true if array is sorted in non-decreasing order (arr[i] <= arr[i+1])
bool is_sorted(const int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }
    return true;
}

// Finds the second largest distinct element in a single pass.
// Sets *second_largest and returns true if one exists; false otherwise.
bool find_second_largest(const int arr[], int n, int *second_largest) {
    if (n < 2) {
        return false;
    }

    int first = INT_MIN;
    int second = INT_MIN;
    bool found_second = false;

    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            if (first != INT_MIN) {
                second = first;
                found_second = true;
            }
            first = arr[i];
        } else if (arr[i] < first && (!found_second || arr[i] > second)) {
            second = arr[i];
            found_second = true;
        }
    }

    if (found_second) {
        *second_largest = second;
    }
    return found_second;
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

    printf("\nSorted (non-decreasing) : %s\n", is_sorted(arr, n) ? "Yes" : "No");

    int sec_max;
    if (find_second_largest(arr, n, &sec_max)) {
        printf("Second Largest Element  : %d\n", sec_max);
    } else {
        printf("Second Largest Element  : None (fewer than 2 distinct values)\n");
    }

    return 0;
}
