#include <stdio.h>
#include <string.h>

#define N 5

int main() {
    char id[] = {'a', 'b', 'c', 'd', 'e'};
    int d[]   = {2, 1, 2, 1, 3};
    int p[]   = {100, 19, 27, 25, 15};

    int idx[N];
    for (int i = 0; i < N; i++) idx[i] = i;
    for (int i = 0; i < N - 1; i++)
        for (int j = i + 1; j < N; j++)
            if (p[idx[i]] < p[idx[j]]) { int t = idx[i]; idx[i] = idx[j]; idx[j] = t; }

    int maxD = 0;
    for (int i = 0; i < N; i++) if (d[i] > maxD) maxD = d[i];

    int slot[maxD + 1];
    memset(slot, -1, sizeof(slot));

    int profit = 0;
    for (int i = 0; i < N; i++) {
        int k = idx[i];
        for (int j = d[k]; j >= 1; j--) {
            if (slot[j] == -1) {
                slot[j] = k;
                profit += p[k];
                break;
            }
        }
    }

    printf("Job sequence: ");
    for (int j = 1; j <= maxD; j++)
        if (slot[j] != -1) printf("%c ", id[slot[j]]);
    printf("\nMax Profit = %d\n", profit);
    return 0;
}
