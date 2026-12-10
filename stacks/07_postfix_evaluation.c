/**
 * File: stacks/07_postfix_evaluation.c
 * Topic: Evaluate Space-Separated Postfix Expression
 * Time: O(n) | Space: O(n)
 */
#include <ctype.h>
#include <stdio.h>

#define MAX 256

int apply_op(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return b != 0 ? a / b : 0;
        case '^': { int r = 1; while (b-- > 0) r *= a; return r; }
        default: return 0;
    }
}

int eval_postfix(const char *expr) {
    int stack[MAX], top = -1;
    for (int i = 0; expr[i] != '\0'; i++) {
        if (isspace((unsigned char)expr[i])) continue;
        if (isdigit((unsigned char)expr[i])) {
            int num = 0;
            while (isdigit((unsigned char)expr[i])) num = num * 10 + (expr[i++] - '0');
            i--;
            stack[++top] = num;
        } else {
            int b = stack[top--], a = stack[top--];
            stack[++top] = apply_op(a, b, expr[i]);
        }
    }
    return stack[top];
}

int main(void) {
    const char *expr = "10 2 8 * + 3 -";
    printf("Postfix : %s\nResult  : %d\n", expr, eval_postfix(expr));
    return 0;
}
