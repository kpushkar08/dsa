/**
 * File: stacks/10_stock_span_problem.c
 * Topic: Stock Span Problem Using Monotonic Index Stack
 * Time: O(n) | Space: O(n)
 */
#include <stdio.h>

void calculate_span(const int prices[], int n, int span[]) {
    int idx_stack[100], top = -1;
    for (int i = 0; i < n; i++) {
        while (top >= 0 && prices[idx_stack[top]] <= prices[i]) top--;
        span[i] = (top < 0) ? (i + 1) : (i - idx_stack[top]);
        idx_stack[++top] = i;
    }
}

int main(void) {
    int prices[] = {100, 80, 60, 70, 60, 75, 85}, n = 7, span[7];
    calculate_span(prices, n, span);
    printf("Spans: ");
    for (int i = 0; i < n; i++) printf("%d ", span[i]);
    printf("\n");
    return 0;
}
