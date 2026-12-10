/**
 * File: graphs/07_topological_sort_kahn.c
 * Topic: Topological Sort of a DAG (Kahn's In-Degree BFS Algorithm)
 * Time: O(V + E) | Space: O(V)
 */
#include <stdio.h>
#define V 6

void topo_sort(int adj[V][V]) {
    int indeg[V] = {0}, q[V], f = 0, r = 0;
    for (int u = 0; u < V; u++)
        for (int v = 0; v < V; v++) if (adj[u][v]) indeg[v]++;
    for (int i = 0; i < V; i++) if (indeg[i] == 0) q[r++] = i;
    printf("Topological Order: ");
    while (f < r) {
        int u = q[f++]; printf("%d ", u);
        for (int v = 0; v < V; v++) if (adj[u][v] && --indeg[v] == 0) q[r++] = v;
    }
    printf("\n");
}

int main(void) {
    int adj[V][V] = {0};
    adj[5][2] = adj[5][0] = adj[4][0] = adj[4][1] = adj[2][3] = adj[3][1] = 1;
    topo_sort(adj);
    return 0;
}
