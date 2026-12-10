/**
 * File: graphs/05_cycle_detection_undirected.c
 * Topic: Cycle Detection in an Undirected Graph via DFS Parent Tracking
 * Time: O(V + E) | Space: O(V)
 */
#include <stdbool.h>
#include <stdio.h>
#define V 4

bool has_cycle(int adj[V][V], int u, int parent, bool vis[]) {
    vis[u] = true;
    for (int v = 0; v < V; v++) {
        if (!adj[u][v]) continue;
        if (!vis[v]) { if (has_cycle(adj, v, u, vis)) return true; }
        else if (v != parent) return true;
    }
    return false;
}

int main(void) {
    int adj[V][V] = {0};
    adj[0][1] = adj[1][0] = adj[1][2] = adj[2][1] = adj[2][0] = adj[0][2] = 1;
    bool vis[V] = {false};
    printf("Cycle: %s\n", has_cycle(adj, 0, -1, vis) ? "Yes" : "No");
    return 0;
}
