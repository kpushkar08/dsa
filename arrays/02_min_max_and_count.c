
/*
 * File: arrays/02_min_max_and_count.c
 * Topic: Find Minimum, Maximum, Even/Odd Count & Element Frequency
 */

#include <stdio.h>

#define MAX_SIZE 100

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

    int min_val = arr[0], min_idx = 0;
    int max_val = arr[0], max_idx = 0;
    int even_count = 0, odd_count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
            min_idx = i;
        }
        if (arr[i] > max_val) {
            max_val = arr[i];
            max_idx = i;
        }

        if (arr[i] % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    int target, freq = 0;
    printf("Enter element to count frequency: ");
    scanf("%d", &target);
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            freq++;
        }
    }

    printf("\nMinimum   : %d (at index %d)\n", min_val, min_idx);
    printf("Maximum   : %d (at index %d)\n", max_val, max_idx);
    printf("Even/Odd  : %d even, %d odd\n", even_count, odd_count);
    printf("Frequency : %d appears %d time(s)\n", target, freq);

    return 0;
}
