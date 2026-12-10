/**
 * File: graphs/06_cycle_detection_directed.c
 * Topic: Cycle Detection in a Directed Graph (3-Color DFS)
 * Time: O(V + E) | Space: O(V)
 */
#include <stdbool.h>
#include <stdio.h>
#define V 4

bool dfs_dir(int adj[V][V], int u, int state[]) {
    state[u] = 1;
    for (int v = 0; v < V; v++) {
        if (!adj[u][v]) continue;
        if (state[v] == 1 || (state[v] == 0 && dfs_dir(adj, v, state))) return true;
    }
    state[u] = 2;
    return false;
}

int main(void) {
    int adj[V][V] = {0}; adj[0][1] = adj[1][2] = adj[2][3] = adj[3][1] = 1;
    int state[V] = {0}; bool cycle = false;
    for (int i = 0; i < V; i++) if (state[i] == 0 && dfs_dir(adj, i, state)) cycle = true;
    printf("Directed Cycle: %s\n", cycle ? "Yes" : "No");
    return 0;
}
