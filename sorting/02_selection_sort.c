/**
 * File: sorting/02_selection_sort.c
 * Topic: Selection Sort (At Most n-1 Swaps)
 * Time: O(n^2) | Space: O(1)
 */
#include <stdio.h>

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_i = i;
        for (int j = i + 1; j < n; j++) if (arr[j] < arr[min_i]) min_i = j;
        if (min_i != i) { int t = arr[i]; arr[i] = arr[min_i]; arr[min_i] = t; }
    }
}

int main(void) {
    int arr[] = {64, 25, 12, 22, 11};
    selection_sort(arr, 5);
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
