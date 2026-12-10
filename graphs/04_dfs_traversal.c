/**
 * File: graphs/04_dfs_traversal.c
 * Topic: Depth-First Search (DFS — Recursive)
 * Time: O(V + E) | Space: O(V)
 */
#include <stdbool.h>
#include <stdio.h>
#define V 5

void dfs(int adj[V][V], int u, bool vis[]) {
    vis[u] = true; printf("%d ", u);
    for (int v = 0; v < V; v++) if (adj[u][v] && !vis[v]) dfs(adj, v, vis);
}

int main(void) {
    int adj[V][V] = {0}, edges[][2] = {{0,1},{0,2},{1,3},{1,4}};
    for (int i = 0; i < 4; i++) adj[edges[i][0]][edges[i][1]] = adj[edges[i][1]][edges[i][0]] = 1;
    bool vis[V] = {false};
    printf("DFS: "); dfs(adj, 0, vis); printf("\n");
    return 0;
}
