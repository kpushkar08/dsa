/**
 * File: graphs/03_bfs_traversal.c
 * Topic: Breadth-First Search (BFS) & Shortest Unweighted Path Distance
 * Time: O(V + E) | Space: O(V)
 */
#include <stdbool.h>
#include <stdio.h>
#define V 6

void bfs(int adj[V][V], int start) {
    bool vis[V] = {false}; int dist[V], q[V], f = 0, r = 0;
    for (int i = 0; i < V; i++) dist[i] = -1;
    vis[start] = true; dist[start] = 0; q[r++] = start;
    printf("BFS: ");
    while (f < r) {
        int u = q[f++]; printf("%d ", u);
        for (int v = 0; v < V; v++)
            if (adj[u][v] && !vis[v]) { vis[v] = true; dist[v] = dist[u] + 1; q[r++] = v; }
    }
    printf("\n");
}

int main(void) {
    int adj[V][V] = {0}, edges[][2] = {{0,1},{0,2},{1,3},{2,4},{3,5},{4,5}};
    for (int i = 0; i < 6; i++) adj[edges[i][0]][edges[i][1]] = adj[edges[i][1]][edges[i][0]] = 1;
    bfs(adj, 0);
    return 0;
}
