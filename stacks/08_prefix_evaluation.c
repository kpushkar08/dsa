/**
 * File: stacks/08_prefix_evaluation.c
 * Topic: Evaluate Single-Digit Prefix Expression (Right-to-Left Scan)
 * Time: O(n) | Space: O(n)
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define MAX 256

int eval_prefix(const char *expr) {
    int stack[MAX], top = -1, n = (int)strlen(expr);
    for (int i = n - 1; i >= 0; i--) {
        char c = expr[i];
        if (isspace((unsigned char)c)) continue;
        if (isdigit((unsigned char)c)) stack[++top] = c - '0';
        else {
            int a = stack[top--], b = stack[top--];
            if (c == '+') stack[++top] = a + b;
            else if (c == '-') stack[++top] = a - b;
            else if (c == '*') stack[++top] = a * b;
            else if (c == '/') stack[++top] = a / b;
        }
    }
    return stack[top];
}

int main(void) {
    const char *expr = "-+7*45+20";
    printf("Prefix : %s\nResult : %d\n", expr, eval_prefix(expr));
    return 0;
}
