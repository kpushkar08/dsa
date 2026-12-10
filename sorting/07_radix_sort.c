/**
 * File: sorting/07_radix_sort.c
 * Topic: LSD Radix Sort Using Counting Sort per Digit
 * Time: O(d * (n + 10)) | Space: O(n)
 */
#include <stdio.h>
#include <stdlib.h>

void count_digit(int arr[], int n, int exp) {
    int *out = (int *)malloc(n * sizeof(int)), cnt[10] = {0};
    for (int i = 0; i < n; i++) cnt[(arr[i] / exp) % 10]++;
    for (int i = 1; i < 10; i++) cnt[i] += cnt[i - 1];
    for (int i = n - 1; i >= 0; i--) out[--cnt[(arr[i] / exp) % 10]] = arr[i];
    for (int i = 0; i < n; i++) arr[i] = out[i];
    free(out);
}

void radix_sort(int arr[], int n) {
    int max_v = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] > max_v) max_v = arr[i];
    for (int exp = 1; max_v / exp > 0; exp *= 10) count_digit(arr, n, exp);
}

int main(void) {
    int arr[] = {170, 45, 75, 90, 802, 24, 2, 66};
    radix_sort(arr, 8);
    for (int i = 0; i < 8; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
