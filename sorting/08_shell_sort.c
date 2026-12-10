/**
 * File: sorting/08_shell_sort.c
 * Topic: Shell Sort (Diminishing Increment Insertion Sort)
 * Time: O(n log^2 n) to O(n^2) | Space: O(1)
 */
#include <stdio.h>

void shell_sort(int arr[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i], j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) arr[j] = arr[j - gap];
            arr[j] = temp;
        }
    }
}

int main(void) {
    int arr[] = {12, 34, 54, 2, 3};
    shell_sort(arr, 5);
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
