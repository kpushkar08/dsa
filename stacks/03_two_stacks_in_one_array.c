/**
 * File: stacks/03_two_stacks_in_one_array.c
 * Topic: Space-Efficient Dual Stacks in a Single Array
 * Time: O(1) push/pop | Space: O(MAX)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct { int arr[MAX]; int top1, top2; } TwoStacks;

void init(TwoStacks *ts) { ts->top1 = -1; ts->top2 = MAX; }
bool push1(TwoStacks *ts, int x) { if (ts->top1 + 1 == ts->top2) return false; ts->arr[++ts->top1] = x; return true; }
bool push2(TwoStacks *ts, int x) { if (ts->top1 + 1 == ts->top2) return false; ts->arr[--ts->top2] = x; return true; }
bool pop1(TwoStacks *ts, int *x) { if (ts->top1 < 0) return false; *x = ts->arr[ts->top1--]; return true; }
bool pop2(TwoStacks *ts, int *x) { if (ts->top2 >= MAX) return false; *x = ts->arr[ts->top2++]; return true; }

int main(void) {
    TwoStacks ts; init(&ts);
    push1(&ts, 5); push1(&ts, 10); push2(&ts, 100); push2(&ts, 200);
    int v;
    if (pop1(&ts, &v)) printf("Popped Stack 1: %d\n", v);
    if (pop2(&ts, &v)) printf("Popped Stack 2: %d\n", v);
    return 0;
}
