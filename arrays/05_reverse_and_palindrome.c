/*
 * File: arrays/05_reverse_and_palindrome.c
 * Topic: In-Place Two-Pointer Array Reversal & Palindrome Check
 * Time Complexity  : O(n) for both operations
 * Space Complexity : O(1) auxiliary space
 */

#include <stdbool.h>
#include <stdio.h>

#define MAX_SIZE 100

void print_array(const char *label, const int arr[], int n) {
    printf("%s", label);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Checks whether the array reads the same forward and backward
bool is_palindrome(const int arr[], int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        if (arr[left] != arr[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

// Reverses the array in-place using two pointers
void reverse_array(int arr[], int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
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

    print_array("\nOriginal : ", arr, n);

    if (is_palindrome(arr, n)) {
        printf("Status   : Palindrome\n");
    } else {
        printf("Status   : Not a palindrome\n");
    }

    reverse_array(arr, n);
    print_array("Reversed : ", arr, n);

    return 0;
}
