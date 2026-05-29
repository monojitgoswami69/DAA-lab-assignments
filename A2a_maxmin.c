#include <stdio.h>

void maxmin(int a[], int i, int j, int *max, int *min) {
    if (i == j) {
        *max = *min = a[i];
        return;
    }
    if (i == j - 1) {
        if (a[i] < a[j]) { *max = a[j]; *min = a[i]; }
        else              { *max = a[i]; *min = a[j]; }
        return;
    }
    int mid = (i + j) / 2;
    int max1, min1;
    maxmin(a, i, mid, max, min);
    maxmin(a, mid + 1, j, &max1, &min1);
    if (max1 > *max) *max = max1;
    if (min1 < *min) *min = min1;
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int mx, mn;
    maxmin(a, 0, n - 1, &mx, &mn);
    printf("Max = %d, Min = %d\n", mx, mn);
    return 0;
}
