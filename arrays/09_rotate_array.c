/**
 * File: arrays/09_rotate_array.c
 * Topic: Left & Right Array Rotation by k Positions (Reversal Algorithm)
 *
 * How it works (Left Rotate by k):
 *   1. Reverse first k elements      : [0 .. k-1]
 *   2. Reverse remaining n-k elements: [k .. n-1]
 *   3. Reverse the entire array      : [0 .. n-1]
 *
 * Time Complexity  : O(n)
 * Space Complexity : O(1) auxiliary space (in-place)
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

void reverse_range(int arr[], int left, int right) {
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

void left_rotate(int arr[], int n, int k) {
    if (n <= 1) return;
    k %= n;
    if (k < 0) k += n;
    if (k == 0) return;

    reverse_range(arr, 0, k - 1);
    reverse_range(arr, k, n - 1);
    reverse_range(arr, 0, n - 1);
}

void right_rotate(int arr[], int n, int k) {
    if (n <= 1) return;
    k %= n;
    if (k < 0) k += n;
    if (k == 0) return;

    reverse_range(arr, 0, n - 1);
    reverse_range(arr, 0, k - 1);
    reverse_range(arr, k, n - 1);
}

int main(void) {
    int arr[MAX_SIZE], copy[MAX_SIZE];
    int n, k;

    printf("Enter number of elements (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        copy[i] = arr[i];
    }

    printf("Enter positions to rotate (k): ");
    scanf("%d", &k);

    left_rotate(arr, n, k);
    right_rotate(copy, n, k);

    printf("\n");
    print_array("Left Rotated  : ", arr, n);
    print_array("Right Rotated : ", copy, n);

    return 0;
}
