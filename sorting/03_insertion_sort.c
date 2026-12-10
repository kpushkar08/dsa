/**
 * File: sorting/03_insertion_sort.c
 * Topic: Insertion Sort (Adaptive & Stable)
 * Time: O(n) best, O(n^2) worst | Space: O(1)
 */
#include <stdio.h>

void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i], j = i - 1;
        while (j >= 0 && arr[j] > key) { arr[j + 1] = arr[j]; j--; }
        arr[j + 1] = key;
    }
}

int main(void) {
    int arr[] = {12, 11, 13, 5, 6};
    insertion_sort(arr, 5);
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
