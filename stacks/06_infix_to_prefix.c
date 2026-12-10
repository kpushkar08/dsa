/**
 * File: stacks/06_infix_to_prefix.c
 * Topic: Infix to Prefix Conversion
 * Time: O(n) | Space: O(n)
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define MAX 256

int prec(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

void reverse_str(char *s) {
    int l = 0, r = (int)strlen(s) - 1;
    while (l < r) { char t = s[l]; s[l++] = s[r]; s[r--] = t; }
}

void infix_to_prefix(const char *infix, char *prefix) {
    char rev[MAX], stack[MAX];
    int n = (int)strlen(infix), top = -1, k = 0;
    for (int i = 0; i < n; i++) {
        char c = infix[n - 1 - i];
        rev[i] = (c == '(') ? ')' : (c == ')') ? '(' : c;
    }
    rev[n] = '\0';

    for (int i = 0; rev[i] != '\0'; i++) {
        char c = rev[i];
        if (isspace((unsigned char)c)) continue;
        if (isalnum((unsigned char)c)) prefix[k++] = c;
        else if (c == '(') stack[++top] = c;
        else if (c == ')') {
            while (top >= 0 && stack[top] != '(') prefix[k++] = stack[top--];
            if (top >= 0) top--;
        } else {
            while (top >= 0 && stack[top] != '(' &&
                   (prec(stack[top]) > prec(c) || (prec(stack[top]) == prec(c) && c == '^'))) {
                prefix[k++] = stack[top--];
            }
            stack[++top] = c;
        }
    }
    while (top >= 0) prefix[k++] = stack[top--];
    prefix[k] = '\0';
    reverse_str(prefix);
}

int main(void) {
    const char *infix = "(A-B/C)*(A/K-L)";
    char prefix[MAX];
    infix_to_prefix(infix, prefix);
    printf("Infix  : %s\nPrefix : %s\n", infix, prefix);
    return 0;
}
