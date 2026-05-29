#include <stdio.h>

#define MAX 10

int graph[MAX][MAX], n;

void readGraph() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);
}

int degree(int v) {
    int d = 0;
    for (int j = 0; j < n; j++)
        d += graph[v][j];
    return d;
}

int main() {
    readGraph();

    printf("\nAdjacency Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%3d", graph[i][j]);
        printf("\n");
    }

    int v;
    printf("\nEnter vertex (0-indexed): ");
    scanf("%d", &v);
    printf("Degree of vertex %d: %d\n", v, degree(v));

    int total = 0;
    for (int i = 0; i < n; i++)
        total += degree(i);
    printf("Degree of graph: %d\n", total);

    return 0;
}
