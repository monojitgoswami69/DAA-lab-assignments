#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int a[], int low, int mid, int high) {
    int b[high - low + 1];
    int i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high)
        b[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while (i <= mid)  b[k++] = a[i++];
    while (j <= high) b[k++] = a[j++];
    for (int x = 0; x < k; x++) a[low + x] = b[x];
}

void mergesort(int a[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergesort(a, low, mid);
        mergesort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}

int main() {
    srand(time(NULL));
    int n = 10, a[10];
    for (int i = 0; i < n; i++) a[i] = rand() % 100 + 1;

    printf("Before: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);

    mergesort(a, 0, n - 1);

    printf("\nAfter:  ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
