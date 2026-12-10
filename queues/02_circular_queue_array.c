/**
 * File: queues/02_circular_queue_array.c
 * Topic: Circular Queue Using Modulo Wrap-Around
 * Time: O(1) enqueue/dequeue | Space: O(MAX)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 5

typedef struct { int data[MAX]; int front, rear, count; } CircularQueue;

void init(CircularQueue *q) { q->front = 0; q->rear = -1; q->count = 0; }
bool is_full(const CircularQueue *q) { return q->count == MAX; }
bool is_empty(const CircularQueue *q) { return q->count == 0; }

bool enqueue(CircularQueue *q, int val) {
    if (is_full(q)) return false;
    q->rear = (q->rear + 1) % MAX; q->data[q->rear] = val; q->count++;
    return true;
}

bool dequeue(CircularQueue *q, int *val) {
    if (is_empty(q)) return false;
    *val = q->data[q->front]; q->front = (q->front + 1) % MAX; q->count--;
    return true;
}

int main(void) {
    CircularQueue q; init(&q);
    for (int i = 1; i <= 5; i++) enqueue(&q, i * 10);
    int v; dequeue(&q, &v); dequeue(&q, &v);
    enqueue(&q, 60); enqueue(&q, 70);
    while (dequeue(&q, &v)) printf("%d ", v);
    printf("\n");
    return 0;
}
