/**
 * File: stacks/09_next_greater_element.c
 * Topic: Next Greater Element to the Right (Monotonic Stack)
 * Time: O(n) | Space: O(n)
 */
#include <stdio.h>

void next_greater(const int arr[], int n, int nge[]) {
    int stack[100], top = -1;
    for (int i = n - 1; i >= 0; i--) {
        while (top >= 0 && stack[top] <= arr[i]) top--;
        nge[i] = (top >= 0) ? stack[top] : -1;
        stack[++top] = arr[i];
    }
}

int main(void) {
    int arr[] = {4, 5, 2, 25, 7, 8}, n = 6, nge[6];
    next_greater(arr, n, nge);
    for (int i = 0; i < n; i++) printf("%d -> %d\n", arr[i], nge[i]);
    return 0;
}
