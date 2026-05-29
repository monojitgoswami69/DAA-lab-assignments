#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct { int u, v, w; } Edge;

int parent[MAX], rnk[MAX];

int find(int x) {
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}

void unite(int a, int b) {
    a = find(a); b = find(b);
    if (rnk[a] < rnk[b]) { int t = a; a = b; b = t; }
    parent[b] = a;
    if (rnk[a] == rnk[b]) rnk[a]++;
}

int cmp(const void *a, const void *b) {
    return ((Edge*)a)->w - ((Edge*)b)->w;
}

int main() {
    int V, E;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    Edge edges[E];
    printf("Enter edges (u v w):\n");
    for (int i = 0; i < E; i++) scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);

    for (int i = 0; i < V; i++) { parent[i] = i; rnk[i] = 0; }
    qsort(edges, E, sizeof(Edge), cmp);

    int total = 0;
    printf("MST edges:\n");
    for (int i = 0; i < E; i++) {
        int u = edges[i].u, v = edges[i].v;
        if (find(u) != find(v)) {
            printf("%d - %d : %d\n", u, v, edges[i].w);
            total += edges[i].w;
            unite(u, v);
        }
    }
    printf("Total MST weight: %d\n", total);
    return 0;
}
