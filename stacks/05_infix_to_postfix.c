/**
 * File: stacks/05_infix_to_postfix.c
 * Topic: Infix to Postfix Conversion (Shunting-Yard with ^ Right-Associativity)
 * Time: O(n) | Space: O(n)
 */
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>

#define MAX 256

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

bool is_right_assoc(char op) { return op == '^'; }

void infix_to_postfix(const char *infix, char *postfix) {
    char stack[MAX]; int top = -1, k = 0;
    for (int i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];
        if (isspace((unsigned char)c)) continue;
        if (isalnum((unsigned char)c)) postfix[k++] = c;
        else if (c == '(') stack[++top] = c;
        else if (c == ')') {
            while (top >= 0 && stack[top] != '(') postfix[k++] = stack[top--];
            if (top >= 0) top--;
        } else {
            while (top >= 0 && stack[top] != '(' &&
                   (precedence(stack[top]) > precedence(c) ||
                   (precedence(stack[top]) == precedence(c) && !is_right_assoc(c)))) {
                postfix[k++] = stack[top--];
            }
            stack[++top] = c;
        }
    }
    while (top >= 0) postfix[k++] = stack[top--];
    postfix[k] = '\0';
}

int main(void) {
    const char *infix = "a+b*(c^d-e)^(f+g*h)-i";
    char postfix[MAX];
    infix_to_postfix(infix, postfix);
    printf("Infix   : %s\nPostfix : %s\n", infix, postfix);
    return 0;
}
