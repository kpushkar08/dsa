/**
 * File: queues/10_sliding_window_maximum.c
 * Topic: Sliding Window Maximum of Size K Using Monotonic Deque
 * Time: O(n) | Space: O(k)
 */
#include <stdio.h>

#define MAX 100

void sliding_window_max(const int arr[], int n, int k) {
    int dq[MAX], front = 0, rear = -1;
    printf("Window Maxima (k=%d): ", k);
    for (int i = 0; i < n; i++) {
        if (front <= rear && dq[front] <= i - k) front++;
        while (front <= rear && arr[dq[rear]] <= arr[i]) rear--;
        dq[++rear] = i;
        if (i >= k - 1) printf("%d ", arr[dq[front]]);
    }
    printf("\n");
}

int main(void) {
    int arr[] = {1, 3, -1, -3, 5, 3, 6, 7};
    sliding_window_max(arr, 8, 3);
    return 0;
}
