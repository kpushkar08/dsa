/**
 * File: stacks/01_stack_array_implementation.c
 * Topic: Stack Implementation Using a Fixed-Size Array (LIFO)
 *
 * Time Complexities:
 * - push, pop, peek, is_empty, is_full : O(1)
 * - display                            : O(n)
 * Space Complexity                     : O(MAX_SIZE)
 */

#include <stdbool.h>
#include <stdio.h>

#define MAX_SIZE 100

typedef struct {
    int items[MAX_SIZE];
    int top;
} Stack;

void init_stack(Stack *s) {
    s->top = -1;
}

bool is_empty(const Stack *s) {
    return s->top == -1;
}

bool is_full(const Stack *s) {
    return s->top == MAX_SIZE - 1;
}

bool push(Stack *s, int val) {
    if (is_full(s)) {
        printf("Stack Overflow: cannot push %d\n", val);
        return false;
    }
    s->items[++(s->top)] = val;
    return true;
}

bool pop(Stack *s, int *popped_val) {
    if (is_empty(s)) {
        printf("Stack Underflow: stack is empty\n");
        return false;
    }
    *popped_val = s->items[(s->top)--];
    return true;
}

bool peek(const Stack *s, int *top_val) {
    if (is_empty(s)) {
        return false;
    }
    *top_val = s->items[s->top];
    return true;
}

void print_stack(const Stack *s) {
    if (is_empty(s)) {
        printf("Stack: [ Empty ]\n");
        return;
    }
    printf("Stack (top -> bottom): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->items[i]);
    }
    printf("\n");
}

int main(void) {
    Stack s;
    init_stack(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);
    print_stack(&s);

    int val;
    if (peek(&s, &val)) {
        printf("Top element : %d\n", val);
    }

    if (pop(&s, &val)) {
        printf("Popped      : %d\n", val);
    }
    print_stack(&s);

    return 0;
}
