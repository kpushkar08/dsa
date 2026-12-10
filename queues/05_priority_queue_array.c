/**
 * File: queues/05_priority_queue_array.c
 * Topic: Priority Queue (Sorted Array Implementation — Min Priority)
 * Time: O(n) insert, O(1) extract_min | Space: O(MAX)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct { int data, priority; } Item;
typedef struct { Item items[MAX]; int size; } PriorityQueue;

void init(PriorityQueue *pq) { pq->size = 0; }

bool push(PriorityQueue *pq, int data, int priority) {
    if (pq->size == MAX) return false;
    int i = pq->size - 1;
    while (i >= 0 && pq->items[i].priority < priority) {
        pq->items[i + 1] = pq->items[i];
        i--;
    }
    pq->items[i + 1] = (Item){data, priority};
    pq->size++;
    return true;
}

bool pop(PriorityQueue *pq, Item *out) {
    if (pq->size == 0) return false;
    *out = pq->items[--pq->size];
    return true;
}

int main(void) {
    PriorityQueue pq; init(&pq);
    push(&pq, 101, 3); push(&pq, 102, 1); push(&pq, 103, 2);
    Item it;
    while (pop(&pq, &it)) printf("Task %d (Priority %d)\n", it.data, it.priority);
    return 0;
}
