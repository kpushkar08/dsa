/**
 * File: queues/01_linear_queue_array.c
 * Topic: Linear Queue Using Fixed Array (FIFO)
 * Time: O(1) enqueue/dequeue | Space: O(MAX)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct { int data[MAX]; int front, rear; } Queue;

void init(Queue *q) { q->front = -1; q->rear = -1; }
bool is_empty(const Queue *q) { return q->front == -1 || q->front > q->rear; }

bool enqueue(Queue *q, int val) {
    if (q->rear == MAX - 1) return false;
    if (q->front == -1) q->front = 0;
    q->data[++q->rear] = val;
    return true;
}

bool dequeue(Queue *q, int *val) {
    if (is_empty(q)) return false;
    *val = q->data[q->front++];
    if (q->front > q->rear) init(q);
    return true;
}

int main(void) {
    Queue q; init(&q);
    enqueue(&q, 10); enqueue(&q, 20); enqueue(&q, 30);
    int v;
    while (dequeue(&q, &v)) printf("Dequeued: %d\n", v);
    return 0;
}
