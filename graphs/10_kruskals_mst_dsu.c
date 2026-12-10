/**
 * File: graphs/10_kruskals_mst_dsu.c
 * Topic: Kruskal's MST Using Disjoint Set Union (Path Compression + Rank)
 * Time: O(E log E) | Space: O(V + E)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct { int u, v, w; } Edge;
int cmp_e(const void *a, const void *b) { return ((const Edge *)a)->w - ((const Edge *)b)->w; }

int find_set(int p[], int x) { return (p[x] == x) ? x : (p[x] = find_set(p, p[x])); }

void union_sets(int p[], int r[], int a, int b) {
    a = find_set(p, a); b = find_set(p, b);
    if (a != b) {
        if (r[a] < r[b]) { int t = a; a = b; b = t; }
        p[b] = a; if (r[a] == r[b]) r[a]++;
    }
}

int main(void) {
    Edge edges[] = {{0,1,10},{0,2,6},{0,3,5},{1,3,15},{2,3,4}};
    qsort(edges, 5, sizeof(Edge), cmp_e);
    int p[4] = {0, 1, 2, 3}, r[4] = {0}, total = 0;
    for (int i = 0; i < 5; i++) {
        if (find_set(p, edges[i].u) != find_set(p, edges[i].v)) {
            union_sets(p, r, edges[i].u, edges[i].v);
            printf("%d -- %d (%d)\n", edges[i].u, edges[i].v, edges[i].w);
            total += edges[i].w;
        }
    }
    printf("Total MST Weight: %d\n", total);
    return 0;
}
