/**
 * File: trees/09_min_heap_operations.c
 * Topic: Binary Min-Heap (Insert, Extract-Min, Heapify)
 * Time: O(log n) | Space: O(MAX)
 */
#include <stdbool.h>
#include <stdio.h>

#define MAX 100

typedef struct { int arr[MAX]; int size; } MinHeap;
void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void heapify_down(MinHeap *h, int i) {
    int smallest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < h->size && h->arr[l] < h->arr[smallest]) smallest = l;
    if (r < h->size && h->arr[r] < h->arr[smallest]) smallest = r;
    if (smallest != i) { swap(&h->arr[i], &h->arr[smallest]); heapify_down(h, smallest); }
}

bool insert_heap(MinHeap *h, int val) {
    if (h->size == MAX) return false;
    int i = h->size++; h->arr[i] = val;
    while (i > 0 && h->arr[(i - 1) / 2] > h->arr[i]) { swap(&h->arr[i], &h->arr[(i - 1) / 2]); i = (i - 1) / 2; }
    return true;
}

bool extract_min(MinHeap *h, int *min_val) {
    if (h->size == 0) return false;
    *min_val = h->arr[0]; h->arr[0] = h->arr[--h->size]; heapify_down(h, 0);
    return true;
}

int main(void) {
    MinHeap h = {.size = 0};
    int vals[] = {35, 12, 48, 7, 22};
    for (int i = 0; i < 5; i++) insert_heap(&h, vals[i]);
    int v;
    while (extract_min(&h, &v)) printf("%d ", v);
    printf("\n");
    return 0;
}
