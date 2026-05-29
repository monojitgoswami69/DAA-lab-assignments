#include <stdio.h>

#define MAX 10

int graph[MAX][MAX], x[MAX], n, m;

int nextValue(int k) {
    while (1) {
        x[k] = (x[k] + 1) % (m + 1);
        if (x[k] == 0) return 0;
        int ok = 1;
        for (int j = 1; j < k; j++)
            if (graph[k][j] && x[j] == x[k]) { ok = 0; break; }
        if (ok) return 1;
    }
}

void mcolor(int k) {
    while (1) {
        if (!nextValue(k)) return;
        if (k == n) {
            printf("Colors: ");
            for (int i = 1; i <= n; i++) printf("%d ", x[i]);
            printf("\n");
        } else {
            mcolor(k + 1);
        }
    }
}

int main() {
    printf("Enter vertices and colors: ");
    scanf("%d %d", &n, &m);
    printf("Enter adjacency matrix:\n");
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            scanf("%d", &graph[i][j]);
    for (int i = 1; i <= n; i++) x[i] = 0;
    mcolor(1);
    return 0;
}
