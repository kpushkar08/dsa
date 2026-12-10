/**
 * File: queues/03_queue_linked_list.c
 * Topic: Dynamic Queue Using Singly Linked List
 * Time: O(1) enqueue/dequeue | Space: O(n)
 */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node *next; } Node;
typedef struct { Node *front, *rear; } LinkedQueue;

void init(LinkedQueue *q) { q->front = q->rear = NULL; }

bool enqueue(LinkedQueue *q, int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    if (!node) return false;
    node->data = val; node->next = NULL;
    if (!q->rear) q->front = q->rear = node;
    else { q->rear->next = node; q->rear = node; }
    return true;
}

bool dequeue(LinkedQueue *q, int *val) {
    if (!q->front) return false;
    Node *temp = q->front; *val = temp->data; q->front = q->front->next;
    if (!q->front) q->rear = NULL;
    free(temp);
    return true;
}

int main(void) {
    LinkedQueue q; init(&q);
    enqueue(&q, 100); enqueue(&q, 200); enqueue(&q, 300);
    int v;
    while (dequeue(&q, &v)) printf("Dequeued: %d\n", v);
    return 0;
}
