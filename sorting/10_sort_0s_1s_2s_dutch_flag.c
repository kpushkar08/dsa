/**
 * File: sorting/10_sort_0s_1s_2s_dutch_flag.c
 * Topic: Single-Pass 3-Way Partition (Dutch National Flag Algorithm)
 * Time: O(n) | Space: O(1)
 */
#include <stdio.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void sort_012(int arr[], int n) {
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (arr[mid] == 0) swap(&arr[low++], &arr[mid++]);
        else if (arr[mid] == 1) mid++;
        else swap(&arr[mid], &arr[high--]);
    }
}

int main(void) {
    int arr[] = {0, 1, 2, 0, 1, 2, 1, 0};
    sort_012(arr, 8);
    for (int i = 0; i < 8; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
