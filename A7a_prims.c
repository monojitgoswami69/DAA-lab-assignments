#include <stdio.h>
#include <limits.h>

#define MAX 100

int graph[MAX][MAX], n;

int minKey(int key[], int inMST[]) {
    int min = INT_MAX, idx = -1;
    for (int v = 0; v < n; v++)
        if (!inMST[v] && key[v] < min) { min = key[v]; idx = v; }
    return idx;
}

void prim() {
    int parent[MAX], key[MAX], inMST[MAX];
    for (int i = 0; i < n; i++) { key[i] = INT_MAX; inMST[i] = 0; }
    key[0] = 0; parent[0] = -1;

    for (int count = 0; count < n - 1; count++) {
        int u = minKey(key, inMST);
        inMST[u] = 1;
        for (int v = 0; v < n; v++)
            if (graph[u][v] && !inMST[v] && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
    }

    int total = 0;
    printf("MST edges:\n");
    for (int i = 1; i < n; i++) {
        printf("%d - %d : %d\n", parent[i], i, graph[parent[i]][i]);
        total += graph[parent[i]][i];
    }
    printf("Total MST weight: %d\n", total);
}

int main() {
    int E;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &E);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    printf("Enter edges (v1 v2 weight):\n");
    for (int i = 0; i < E; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
        graph[v][u] = w; 
    }

    prim();
    return 0;
}
