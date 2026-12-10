/**
 * File: graphs/02_graph_adjacency_list.c
 * Topic: Graph Representation Using Dynamic Adjacency List
 * Time: O(V + E) | Space: O(V + E)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct AdjNode { int dest; struct AdjNode *next; } AdjNode;
typedef struct { int V; AdjNode **head; } Graph;

Graph *create_graph(int v) {
    Graph *g = (Graph *)malloc(sizeof(Graph));
    g->V = v; g->head = (AdjNode **)calloc(v, sizeof(AdjNode *));
    return g;
}

void add_edge(Graph *g, int s, int d) {
    AdjNode *n1 = (AdjNode *)malloc(sizeof(AdjNode)); n1->dest = d; n1->next = g->head[s]; g->head[s] = n1;
    AdjNode *n2 = (AdjNode *)malloc(sizeof(AdjNode)); n2->dest = s; n2->next = g->head[d]; g->head[d] = n2;
}

int main(void) {
    Graph *g = create_graph(4);
    add_edge(g, 0, 1); add_edge(g, 0, 2); add_edge(g, 1, 2); add_edge(g, 2, 3);
    for (int i = 0; i < g->V; i++) {
        printf("%d:", i);
        for (AdjNode *p = g->head[i]; p; p = p->next) printf(" -> %d", p->dest);
        printf("\n");
    }
    return 0;
}
