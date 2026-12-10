/**
 * File: sorting/06_counting_sort.c
 * Topic: Non-Comparative Stable Counting Sort
 * Time: O(n + k) | Space: O(n + k)
 */
#include <stdio.h>
#include <stdlib.h>

void counting_sort(int arr[], int n) {
    if (n <= 1) return;
    int max_v = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] > max_v) max_v = arr[i];
    int *cnt = (int *)calloc(max_v + 1, sizeof(int)), *out = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) cnt[arr[i]]++;
    for (int i = 1; i <= max_v; i++) cnt[i] += cnt[i - 1];
    for (int i = n - 1; i >= 0; i--) out[--cnt[arr[i]]] = arr[i];
    for (int i = 0; i < n; i++) arr[i] = out[i];
    free(cnt); free(out);
}

int main(void) {
    int arr[] = {4, 2, 2, 8, 3, 3, 1};
    counting_sort(arr, 7);
    for (int i = 0; i < 7; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
