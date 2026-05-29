#include <stdio.h>
#include <string.h>

#define MAX 10

int graph[MAX][MAX], n, visited[MAX];

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);
    for (int w = 0; w < n; w++)
        if (graph[v][w] && !visited[w])
            dfs(w);
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);
    int src;
    printf("Enter source vertex: ");
    scanf("%d", &src);
    memset(visited, 0, sizeof(visited));
    printf("DFS traversal: ");
    dfs(src);
    printf("\n");
    return 0;
}
