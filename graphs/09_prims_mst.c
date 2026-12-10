/**
 * File: graphs/09_prims_mst.c
 * Topic: Prim's Minimum Spanning Tree (MST) Algorithm
 * Time: O(V^2) | Space: O(V)
 */
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#define V 5

void prim_mst(int g[V][V]) {
    int parent[V], key[V]; bool mst[V] = {false};
    for (int i = 0; i < V; i++) key[i] = INT_MAX;
    key[0] = 0; parent[0] = -1;

    for (int c = 0; c < V - 1; c++) {
        int u = -1, min_k = INT_MAX;
        for (int v = 0; v < V; v++) if (!mst[v] && key[v] < min_k) { min_k = key[v]; u = v; }
        mst[u] = true;
        for (int v = 0; v < V; v++)
            if (g[u][v] && !mst[v] && g[u][v] < key[v]) { parent[v] = u; key[v] = g[u][v]; }
    }
    int total = 0;
    for (int i = 1; i < V; i++) { printf("%d - %d (%d)\n", parent[i], i, g[i][parent[i]]); total += g[i][parent[i]]; }
    printf("Total MST Weight: %d\n", total);
}

int main(void) {
    int g[V][V] = {{0,2,0,6,0},{2,0,3,8,5},{0,3,0,0,7},{6,8,0,0,9},{0,5,7,9,0}};
    prim_mst(g);
    return 0;
}
