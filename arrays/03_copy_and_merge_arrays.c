/*
 * File: arrays/03_copy_and_merge_arrays.c
 * Topic: Copy an Array & Merge Two Arrays into a Third Array
 */

#include <stdio.h>

#define MAX_SIZE 100

void print_array(const char *label, const int arr[], int n) {
    printf("%s", label);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int a[MAX_SIZE], b[MAX_SIZE], copy[MAX_SIZE], merged[2 * MAX_SIZE];
    int n, m;

    printf("Enter size of first array (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d elements for first array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second array (1-%d): ", MAX_SIZE);
    if (scanf("%d", &m) != 1 || m <= 0 || m > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d elements for second array: ", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }

    // 1. Copy first array into `copy`
    for (int i = 0; i < n; i++) {
        copy[i] = a[i];
    }

    // 2. Merge `a` and `b` sequentially into `merged`
    int k = 0;
    for (int i = 0; i < n; i++) {
        merged[k++] = a[i];
    }
    for (int i = 0; i < m; i++) {
        merged[k++] = b[i];
    }

    printf("\n");
    print_array("Copied Array : ", copy, n);
    print_array("Merged Array : ", merged, k);

    return 0;
}
