/**
 * File: queues/09_generate_binary_numbers.c
 * Topic: Generate Binary Numbers from 1 to N Using a Queue (BFS)
 * Time: O(n) | Space: O(n)
 */
#include <stdio.h>
#include <string.h>

#define MAX 100

void generate_binary(int n) {
    char q[MAX][32];
    int front = 0, rear = 0;
    strcpy(q[rear++], "1");

    for (int i = 1; i <= n; i++) {
        char curr[32];
        strcpy(curr, q[front++]);
        printf("%d -> %s\n", i, curr);
        if (rear < MAX - 1) {
            snprintf(q[rear++], 32, "%s0", curr);
            snprintf(q[rear++], 32, "%s1", curr);
        }
    }
}

int main(void) {
    generate_binary(10);
    return 0;
}
