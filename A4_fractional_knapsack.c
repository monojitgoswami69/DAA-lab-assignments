#include <stdio.h>

#define N 7

int main() {
    int p[] = {10, 15, 5, 8, 9, 4, 7};
    int w[] = {1,  3,  5, 4, 1, 3, 2};
    int W = 15;

    float ratio[N];
    int idx[N];
    for (int i = 0; i < N; i++) { ratio[i] = (float)p[i] / w[i]; idx[i] = i; }

    for (int i = 0; i < N - 1; i++)
        for (int j = i + 1; j < N; j++)
            if (ratio[idx[i]] < ratio[idx[j]]) { int t = idx[i]; idx[i] = idx[j]; idx[j] = t; }

    float totalWeight = 0, totalProfit = 0;
    float x[N] = {0};

    for (int i = 0; i < N; i++) {
        int k = idx[i];
        if (totalWeight + w[k] <= W) {
            x[k] = 1.0;
            totalWeight += w[k];
            totalProfit += p[k];
        } else {
            x[k] = (W - totalWeight) / (float)w[k];
            totalProfit += x[k] * p[k];
            totalWeight = W;
            break;
        }
    }

    printf("Item\tWeight\tFraction\n");
    for (int i = 0; i < N; i++)
        if (x[i] > 0) printf("%d\t%d\t%.2f\n", i+1, w[i], x[i]);

    printf("Total Weight = %.2f\nMax Profit = %.2f\n", totalWeight, totalProfit);
    return 0;
}
