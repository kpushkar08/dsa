/**
 * File: queues/06_queue_using_two_stacks.c
 * Topic: Queue Implemented Using Two Stacks (Amortized O(1) Dequeue)
 * Time: O(1) enqueue, Amortized O(1) dequeue | Space: O(n)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct { int arr[MAX]; int top; } Stack;
void s_init(Stack *s) { s->top = -1; }
bool s_empty(const Stack *s) { return s->top == -1; }
void s_push(Stack *s, int x) { s->arr[++s->top] = x; }
int s_pop(Stack *s) { return s->arr[s->top--]; }

typedef struct { Stack in_s, out_s; } QueueTwoStacks;

void q_init(QueueTwoStacks *q) { s_init(&q->in_s); s_init(&q->out_s); }
void enqueue(QueueTwoStacks *q, int x) { s_push(&q->in_s, x); }

bool dequeue(QueueTwoStacks *q, int *val) {
    if (s_empty(&q->out_s))
        while (!s_empty(&q->in_s)) s_push(&q->out_s, s_pop(&q->in_s));
    if (s_empty(&q->out_s)) return false;
    *val = s_pop(&q->out_s);
    return true;
}

int main(void) {
    QueueTwoStacks q; q_init(&q);
    enqueue(&q, 10); enqueue(&q, 20); enqueue(&q, 30);
    int v;
    while (dequeue(&q, &v)) printf("Dequeued: %d\n", v);
    return 0;
}
