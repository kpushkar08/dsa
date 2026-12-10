/**
 * File: graphs/01_graph_adjacency_matrix.c
 * Topic: Graph Representation Using Adjacency Matrix
 * Time: O(1) edge lookup | Space: O(V^2)
 */
#include <stdio.h>
#define V 5

void add_edge(int adj[V][V], int u, int v, int directed) {
    adj[u][v] = 1;
    if (!directed) adj[v][u] = 1;
}

int main(void) {
    int adj[V][V] = {0};
    add_edge(adj, 0, 1, 0); add_edge(adj, 0, 4, 0); add_edge(adj, 1, 2, 0); add_edge(adj, 3, 4, 0);
    for (int i = 0; i < V; i++) { for (int j = 0; j < V; j++) printf("%d ", adj[i][j]); printf("\n"); }
    return 0;
}
