/**
 * File: stacks/04_balanced_parentheses.c
 * Topic: Balanced Brackets Checker (), {}, []
 * Time: O(n) | Space: O(n)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 256

bool matches(char o, char c) {
    return (o == '(' && c == ')') || (o == '{' && c == '}') || (o == '[' && c == ']');
}

bool is_balanced(const char *expr) {
    char stack[MAX]; int top = -1;
    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if (c == '(' || c == '{' || c == '[') {
            if (top == MAX - 1) return false;
            stack[++top] = c;
        } else if (c == ')' || c == '}' || c == ']') {
            if (top < 0 || !matches(stack[top--], c)) return false;
        }
    }
    return top == -1;
}

int main(void) {
    const char *tests[] = {"{[()()]}", "{[(])}", "((a+b)*(c-d))"};
    for (int i = 0; i < 3; i++)
        printf("%-15s -> %s\n", tests[i], is_balanced(tests[i]) ? "Balanced" : "Unbalanced");
    return 0;
}
