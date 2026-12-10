/**
 * File: queues/04_deque_circular_array.c
 * Topic: Double-Ended Queue (Deque) Using Circular Array
 * Time: O(1) insert/delete at both ends | Space: O(MAX)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 10

typedef struct { int arr[MAX]; int front, rear, count; } Deque;

void init(Deque *d) { d->front = 0; d->rear = MAX - 1; d->count = 0; }

bool insert_front(Deque *d, int x) {
    if (d->count == MAX) return false;
    d->front = (d->front - 1 + MAX) % MAX; d->arr[d->front] = x; d->count++;
    return true;
}

bool insert_rear(Deque *d, int x) {
    if (d->count == MAX) return false;
    d->rear = (d->rear + 1) % MAX; d->arr[d->rear] = x; d->count++;
    return true;
}

bool delete_front(Deque *d, int *x) {
    if (d->count == 0) return false;
    *x = d->arr[d->front]; d->front = (d->front + 1) % MAX; d->count--;
    return true;
}

bool delete_rear(Deque *d, int *x) {
    if (d->count == 0) return false;
    *x = d->arr[d->rear]; d->rear = (d->rear - 1 + MAX) % MAX; d->count--;
    return true;
}

int main(void) {
    Deque d; init(&d);
    insert_rear(&d, 20); insert_front(&d, 10); insert_rear(&d, 30);
    int v;
    delete_front(&d, &v); printf("Front deleted: %d\n", v);
    delete_rear(&d, &v);  printf("Rear deleted : %d\n", v);
    return 0;
}
