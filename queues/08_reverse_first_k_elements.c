/**
 * File: queues/08_reverse_first_k_elements.c
 * Topic: Reverse First K Elements of a Queue Using an Auxiliary Stack
 * Time: O(n) | Space: O(k)
 */
#include <stdio.h>

#define MAX 100

void reverse_first_k(int q[], int n, int k) {
    if (k <= 1 || k > n) return;
    int stack[MAX], top = -1;
    for (int i = 0; i < k; i++) stack[++top] = q[i];
    for (int i = 0; i < k; i++) q[i] = stack[top--];
}

int main(void) {
    int q[] = {10, 20, 30, 40, 50, 60}, n = 6, k = 4;
    reverse_first_k(q, n, k);
    printf("After reversing first %d: ", k);
    for (int i = 0; i < n; i++) printf("%d ", q[i]);
    printf("\n");
    return 0;
}
