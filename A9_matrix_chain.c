#include <stdio.h>
#include <limits.h>

#define MAX 10

int m[MAX][MAX], s[MAX][MAX];

void printParens(int i, int j) {
    if (i == j) { printf("A%d", i); return; }
    printf("(");
    printParens(i, s[i][j]);
    printParens(s[i][j] + 1, j);
    printf(")");
}

int main() {
    int n;
    printf("Enter number of matrices: ");
    scanf("%d", &n);
    int p[n + 1];
    printf("Enter dimensions (p[0]..p[n]): ");
    for (int i = 0; i <= n; i++) scanf("%d", &p[i]);

    for (int i = 1; i <= n; i++) m[i][i] = 0;

    for (int len = 2; len <= n; len++) {
        for (int i = 1; i <= n - len + 1; i++) {
            int j = i + len - 1;
            m[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int cost = m[i][k] + m[k+1][j] + p[i-1]*p[k]*p[j];
                if (cost < m[i][j]) { m[i][j] = cost; s[i][j] = k; }
            }
        }
    }

    printf("Minimum multiplications: %d\n", m[1][n]);
    printf("Optimal parenthesization: ");
    printParens(1, n);
    printf("\n");
    return 0;
}
