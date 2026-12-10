/**
 * File: queues/07_stack_using_two_queues.c
 * Topic: LIFO Stack Implemented Using Two FIFO Queues
 * Time: O(n) push, O(1) pop | Space: O(n)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct { int arr[MAX]; int f, r; } Queue;
void q_init(Queue *q) { q->f = 0; q->r = -1; }
bool q_empty(const Queue *q) { return q->f > q->r; }
void q_enq(Queue *q, int x) { q->arr[++q->r] = x; }
int q_deq(Queue *q) { int x = q->arr[q->f++]; if (q->f > q->r) q_init(q); return x; }

typedef struct { Queue q1, q2; } StackTwoQueues;

void s_init(StackTwoQueues *s) { q_init(&s->q1); q_init(&s->q2); }

void push(StackTwoQueues *s, int x) {
    q_enq(&s->q2, x);
    while (!q_empty(&s->q1)) q_enq(&s->q2, q_deq(&s->q1));
    Queue tmp = s->q1; s->q1 = s->q2; s->q2 = tmp;
}

bool pop(StackTwoQueues *s, int *val) {
    if (q_empty(&s->q1)) return false;
    *val = q_deq(&s->q1);
    return true;
}

int main(void) {
    StackTwoQueues s; s_init(&s);
    push(&s, 10); push(&s, 20); push(&s, 30);
    int v;
    while (pop(&s, &v)) printf("Popped: %d\n", v);
    return 0;
}
