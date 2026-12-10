/**
 * File: graphs/08_dijkstra_shortest_path.c
 * Topic: Dijkstra's Single-Source Shortest Path (Non-Negative Weights)
 * Time: O(V^2) | Space: O(V)
 */
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#define V 5

void dijkstra(int g[V][V], int src) {
    int dist[V]; bool vis[V] = {false};
    for (int i = 0; i < V; i++) dist[i] = INT_MAX;
    dist[src] = 0;

    for (int c = 0; c < V - 1; c++) {
        int u = -1, min_d = INT_MAX;
        for (int v = 0; v < V; v++) if (!vis[v] && dist[v] < min_d) { min_d = dist[v]; u = v; }
        if (u == -1) break;
        vis[u] = true;
        for (int v = 0; v < V; v++)
            if (!vis[v] && g[u][v] && dist[u] != INT_MAX && dist[u] + g[u][v] < dist[v])
                dist[v] = dist[u] + g[u][v];
    }
    for (int i = 0; i < V; i++) printf("0 -> %d : %d\n", i, dist[i]);
}

int main(void) {
    int g[V][V] = {{0,10,0,5,0},{0,0,1,2,0},{0,0,0,0,4},{0,3,9,0,2},{7,0,6,0,0}};
    dijkstra(g, 0);
    return 0;
}
