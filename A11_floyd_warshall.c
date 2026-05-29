#include <stdio.h>

#define INF 99999
#define MAX 10

int dist[MAX][MAX], n;

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter weight matrix (%d for INF):\n", INF);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &dist[i][j]);

    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];

    printf("Shortest distances:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (dist[i][j] == INF) printf("%5s", "INF");
            else printf("%5d", dist[i][j]);
        }
        printf("\n");
    }
    return 0;
}
