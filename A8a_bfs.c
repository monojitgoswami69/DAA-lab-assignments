#include <stdio.h>
#include <string.h>

#define MAX 10

int graph[MAX][MAX], n;

void bfs(int src) {
    int visited[MAX], dist[MAX], queue[MAX];
    memset(visited, 0, sizeof(visited));
    for (int i = 0; i < n; i++) dist[i] = -1;

    int front = 0, rear = 0;
    queue[rear++] = src;
    visited[src] = 1;
    dist[src] = 0;

    while (front < rear) {
        int u = queue[front++];
        for (int v = 0; v < n; v++) {
            if (graph[u][v] && !visited[v]) {
                visited[v] = 1;
                dist[v] = dist[u] + 1;
                queue[rear++] = v;
            }
        }
    }

    printf("Vertex\tDistance from %d\n", src);
    for (int i = 0; i < n; i++)
        printf("%d\t%d\n", i, dist[i]);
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
    bfs(src);
    return 0;
}
