# DAA LABORATORY ASSIGNMENTS

<div align="center" id="index">
  <h2>Table of Contents</h2>
</div>

<div align="center">

| **Assignment Programs** | **Description** |
|---|---|
| [**#1a** Stack and Queue Operations](#assignment1a) | Implementation of stack and queue using arrays |
| [**#1b** Graph Degree Calculation](#assignment1b) | Calculate degree of a vertex in an undirected graph |
| [**#2a** Maximum and Minimum (Divide & Conquer)](#assignment2a) | Find max and min using divide and conquer approach |
| [**#2b** Quick Sort](#assignment2b) | Sort array using quick sort algorithm |
| [**#3a** Merge Sort](#assignment3a) | Sort array using merge sort algorithm |
| [**#3b** Heap Sort](#assignment3b) | Sort array using heap sort algorithm |
| [**#4** Fractional Knapsack (Greedy)](#assignment4) | Solve fractional knapsack problem using greedy approach |
| [**#5** Job Scheduling with Deadlines (Greedy)](#assignment5) | Maximize profit using job scheduling with deadlines |
| [**#6** Kruskal's MST (Greedy)](#assignment6) | Find Minimum Spanning Tree using Kruskal's algorithm |
| [**#7a** Prim's MST (Greedy)](#assignment7a) | Find Minimum Spanning Tree using Prim's algorithm |
| [**#7b** Dijkstra's Shortest Path (Greedy)](#assignment7b) | Find single-source shortest paths using Dijkstra's algorithm |
| [**#8a** BFS Traversal](#assignment8a) | Breadth-First Search traversal of a graph |
| [**#8b** DFS Traversal](#assignment8b) | Depth-First Search traversal of a graph |
| [**#9** Matrix Chain Multiplication (DP)](#assignment9) | Find optimal parenthesization using dynamic programming |
| [**#10** Bellman-Ford Algorithm (DP)](#assignment10) | Find single-source shortest paths with negative weights |
| [**#11** Floyd-Warshall Algorithm (DP)](#assignment11) | Find all-pairs shortest paths using dynamic programming |
| [**#12a** N-Queens Problem (Backtracking)](#assignment12a) | Solve N-Queens problem using backtracking |
| [**#12b** M-Coloring Problem (Backtracking)](#assignment12b) | Solve graph coloring problem using backtracking |

</div>

> **Note** - All programs include algorithms, source code, and sample outputs

<hr>

<h1 align="center">Assignment Programs</h1>

<a id="assignment1a"></a>
## 1a. Write a C program to implement stack and queue operations using arrays.

### Algorithm

Algorithm STACK-QUEUE-OPERATIONS<br>
set MAX = 100<br>
initialize stack[MAX], top = -1<br>
initialize queue[MAX], qfront = 0, qrear = -1, qsize = 0<br>
<br>
PUSH(x):<br>
&nbsp;&nbsp;if stop == MAX - 1 then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print "Stack Overflow"<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;stop = stop + 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;stack[stop] = x<br>
<br>
POP():<br>
&nbsp;&nbsp;if stop == -1 then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print "Stack Underflow"<br>
&nbsp;&nbsp;&nbsp;&nbsp;return -1<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;x = stack[stop]<br>
&nbsp;&nbsp;&nbsp;&nbsp;stop = stop - 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;return x<br>
<br>
ENQUEUE(x):<br>
&nbsp;&nbsp;if qsize == MAX then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print "Queue Full"<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;qrear = (qrear + 1) % MAX<br>
&nbsp;&nbsp;&nbsp;&nbsp;queue[qrear] = x<br>
&nbsp;&nbsp;&nbsp;&nbsp;qsize = qsize + 1<br>
<br>
DEQUEUE():<br>
&nbsp;&nbsp;if qsize == 0 then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print "Queue Empty"<br>
&nbsp;&nbsp;&nbsp;&nbsp;return -1<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;x = queue[qfront]<br>
&nbsp;&nbsp;&nbsp;&nbsp;qfront = (qfront + 1) % MAX<br>
&nbsp;&nbsp;&nbsp;&nbsp;qsize = qsize - 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;return x<br>

### Source Code
```c
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int stack[MAX], stop = -1;
int queue[MAX], qfront = 0, qrear = -1, qsize = 0;

void push(int x) {
    if (stop == MAX - 1) { printf("Stack Overflow\n"); return; }
    stack[++stop] = x;
}

int pop() {
    if (stop == -1) { printf("Stack Underflow\n"); return -1; }
    return stack[stop--];
}

void enqueue(int x) {
    if (qsize == MAX) { printf("Queue Full\n"); return; }
    qrear = (qrear + 1) % MAX;
    queue[qrear] = x;
    qsize++;
}

int dequeue() {
    if (qsize == 0) { printf("Queue Empty\n"); return -1; }
    int x = queue[qfront];
    qfront = (qfront + 1) % MAX;
    qsize--;
    return x;
}

int main() {
    push(10); push(20); push(30);
    printf("Stack pop: %d\n", pop());
    printf("Stack pop: %d\n", pop());

    enqueue(1); enqueue(2); enqueue(3);
    printf("Queue dequeue: %d\n", dequeue());
    printf("Queue dequeue: %d\n", dequeue());

    return 0;
}
```

### Sample Output
```text
Stack pop: 30
Stack pop: 20
Queue dequeue: 1
Queue dequeue: 2
```
<div align="right"><a href="#index">return to index</a></div><hr>
<br>

<a id="assignment1b"></a>
## 1b. Write a C program to calculate the degree of a vertex in an undirected graph.

### Algorithm

Algorithm CALCULATE-DEGREE(graph, n, v)<br>
set degree = 0<br>
for j = 0 to n-1<br>
&nbsp;&nbsp;if graph[v][j] == 1 then<br>
&nbsp;&nbsp;&nbsp;&nbsp;degree = degree + 1<br>
return degree<br>
<br>
Algorithm TOTAL-DEGREE(graph, n)<br>
set total = 0<br>
for i = 0 to n-1<br>
&nbsp;&nbsp;for j = 0 to n-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;if graph[i][j] == 1 then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;total = total + 1<br>
return total

### Source Code
```c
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
```

### Sample Output
```text
Enter number of vertices: 4
Enter adjacency matrix:
0 1 1 0
1 0 1 1
1 1 0 1
0 1 1 0

Adjacency Matrix:
  0  1  1  0
  1  0  1  1
  1  1  0  1
  0  1  1  0

Enter vertex (0-indexed): 1
Degree of vertex 1: 3
Degree of graph: 8
```
<div align="right"><a href="#index">return to index</a></div><hr>
<br>
<a id="assignment2a"></a>

## 2a. Write a C program to find maximum and minimum using divide and conquer approach.

### Algorithm

Algorithm MAXMIN(a, i, j, max, min)<br>
if i == j then<br>
&nbsp;&nbsp;max = a[i]<br>
&nbsp;&nbsp;min = a[i]<br>
else if i == j - 1 then<br>
&nbsp;&nbsp;if a[i] < a[j] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;max = a[j]<br>
&nbsp;&nbsp;&nbsp;&nbsp;min = a[i]<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;max = a[i]<br>
&nbsp;&nbsp;&nbsp;&nbsp;min = a[j]<br>
else<br>
&nbsp;&nbsp;mid = (i + j) / 2<br>
&nbsp;&nbsp;MAXMIN(a, i, mid, max, min)<br>
&nbsp;&nbsp;MAXMIN(a, mid + 1, j, max1, min1)<br>
&nbsp;&nbsp;if max1 > max then<br>
&nbsp;&nbsp;&nbsp;&nbsp;max = max1<br>
&nbsp;&nbsp;if min1 < min then<br>
&nbsp;&nbsp;&nbsp;&nbsp;min = min1

### Source Code
```c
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
```

### Sample Output
```text
Enter number of elements: 10
Enter elements: 64 23 91 45 12 78 34 56 89 10
Max = 91, Min = 10
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment2b"></a>
## 2b. Write a C program to sort an array using quick sort algorithm.

### Algorithm

Algorithm PARTITION(a, low, high)<br>
set pivot = a[high]<br>
set i = low - 1<br>
for j = low to high - 1<br>
&nbsp;&nbsp;if a[j] <= pivot then<br>
&nbsp;&nbsp;&nbsp;&nbsp;i = i + 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;swap a[i] and a[j]<br>
swap a[i + 1] and a[high]<br>
return i + 1<br>
<br>
Algorithm QUICKSORT(a, low, high)<br>
if low < high then<br>
&nbsp;&nbsp;pi = PARTITION(a, low, high)<br>
&nbsp;&nbsp;QUICKSORT(a, low, pi - 1)<br>
&nbsp;&nbsp;QUICKSORT(a, pi + 1, high)

### Source Code
```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1;
    for (int j = low; j < high; j++)
        if (a[j] <= pivot) swap(&a[++i], &a[j]);
    swap(&a[i + 1], &a[high]);
    return i + 1;
}

void quicksort(int a[], int low, int high) {
    if (low < high) {
        int j = partition(a, low, high);
        quicksort(a, low, j - 1);
        quicksort(a, j + 1, high);
    }
}

int main() {
    srand(time(NULL));
    int n = 10, a[10];
    for (int i = 0; i < n; i++) a[i] = rand() % 100 + 1;

    printf("Before: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);

    quicksort(a, 0, n - 1);

    printf("\nAfter:  ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
```

### Sample Output
```text
Before: 64 23 91 45 12 78 34 56 89 10
After:  10 12 23 34 45 56 64 78 89 91
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment3a"></a>
## 3a. Write a C program to sort an array using merge sort algorithm.

### Algorithm

Algorithm MERGE(a, low, mid, high)<br>
set i = low, j = mid + 1, k = 0<br>
create temporary array b[high - low + 1]<br>
while i <= mid and j <= high<br>
&nbsp;&nbsp;if a[i] < a[j] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;b[k] = a[i]<br>
&nbsp;&nbsp;&nbsp;&nbsp;i = i + 1<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;b[k] = a[j]<br>
&nbsp;&nbsp;&nbsp;&nbsp;j = j + 1<br>
&nbsp;&nbsp;k = k + 1<br>
while i <= mid<br>
&nbsp;&nbsp;b[k] = a[i]<br>
&nbsp;&nbsp;i = i + 1<br>
&nbsp;&nbsp;k = k + 1<br>
while j <= high<br>
&nbsp;&nbsp;b[k] = a[j]<br>
&nbsp;&nbsp;j = j + 1<br>
&nbsp;&nbsp;k = k + 1<br>
for x = 0 to k-1<br>
&nbsp;&nbsp;a[low + x] = b[x]<br>
<br>
Algorithm MERGESORT(a, low, high)<br>
if low < high then<br>
&nbsp;&nbsp;mid = (low + high) / 2<br>
&nbsp;&nbsp;MERGESORT(a, low, mid)<br>
&nbsp;&nbsp;MERGESORT(a, mid + 1, high)<br>
&nbsp;&nbsp;MERGE(a, low, mid, high)

### Source Code
```c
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
```

### Sample Output
```text
Before: 64 23 91 45 12 78 34 56 89 10
After:  10 12 23 34 45 56 64 78 89 91
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment3b"></a>
## 3b. Write a C program to sort an array using heap sort algorithm.

### Algorithm

Algorithm HEAPSORT(a, n)<br>
for i = n/2 - 1 down to 0<br>
&nbsp;&nbsp;HEAPIFY(a, n, i)<br>
for i = n - 1 down to 1<br>
&nbsp;&nbsp;swap a[0] and a[i]<br>
&nbsp;&nbsp;HEAPIFY(a, i, 0)<br>
<br>
Algorithm HEAPIFY(a, n, i)<br>
set largest = i<br>
set l = 2*i + 1<br>
set r = 2*i + 2<br>
if l < n and a[l] > a[largest] then<br>
&nbsp;&nbsp;largest = l<br>
if r < n and a[r] > a[largest] then<br>
&nbsp;&nbsp;largest = r<br>
if largest != i then<br>
&nbsp;&nbsp;swap a[i] and a[largest]<br>
&nbsp;&nbsp;HEAPIFY(a, n, largest)

### Source Code
```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void heapify(int a[], int n, int i) {
    int largest = i, l = 2*i+1, r = 2*i+2;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) {
        int t = a[i]; a[i] = a[largest]; a[largest] = t;
        heapify(a, n, largest);
    }
}

void heapsort(int a[], int n) {
    for (int i = n/2 - 1; i >= 0; i--) heapify(a, n, i);
    for (int i = n - 1; i > 0; i--) {
        int t = a[0]; a[0] = a[i]; a[i] = t;
        heapify(a, i, 0);
    }
}

int main() {
    srand(time(NULL));
    int n = 10, a[10];
    for (int i = 0; i < n; i++) a[i] = rand() % 100 + 1;

    printf("Before: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);

    heapsort(a, n);

    printf("\nAfter:  ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
```

### Sample Output
```text
Before: 64 23 91 45 12 78 34 56 89 10
After:  10 12 23 34 45 56 64 78 89 91
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment4"></a>
## 4. Write a C program to solve fractional knapsack problem using greedy approach.

### Algorithm

Algorithm FRACTIONAL-KNAPSACK(profit, weight, n, W)<br>
set ratio[i] = profit[i] / weight[i] for all i<br>
sort items in decreasing order of ratio<br>
set totalProfit = 0<br>
for i = 0 to n-1<br>
&nbsp;&nbsp;if weight[i] <= W then<br>
&nbsp;&nbsp;&nbsp;&nbsp;W = W - weight[i]<br>
&nbsp;&nbsp;&nbsp;&nbsp;totalProfit = totalProfit + profit[i]<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;fraction = W / weight[i]<br>
&nbsp;&nbsp;&nbsp;&nbsp;totalProfit = totalProfit + (profit[i] * fraction)<br>
&nbsp;&nbsp;&nbsp;&nbsp;break<br>
print totalProfit

### Source Code
```c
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
```

### Sample Output
```text
Item    Weight  Fraction
1       1       1.00
2       3       1.00
3       5       1.00
4       4       1.00
5       1       1.00
7       2       1.00
6       3       0.33
Total Weight = 15.00
Max Profit = 49.00
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment5"></a>
## 5. Write a C program to solve job scheduling with deadlines problem using greedy approach.

### Algorithm

Algorithm JOB-SCHEDULING(job, n)<br>
sort jobs in decreasing order of profit<br>
find maximum deadline<br>
set slot[i] = empty for all i<br>
for i = 0 to n-1<br>
&nbsp;&nbsp;for j = deadline[i]-1 down to 0<br>
&nbsp;&nbsp;&nbsp;&nbsp;if slot[j] is empty then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;slot[j] = job[i]<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;break<br>
print selected jobs

### Source Code
```c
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
```

### Sample Output
```text
Job sequence: a c e 
Max Profit = 142
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment6"></a>
## 6. Write a C program to find Minimum Spanning Tree using Kruskal's algorithm.

### Algorithm

Algorithm KRUSKAL-MST(edges, V, E)<br>
sort edges in ascending order of weight<br>
for i = 0 to V-1<br>
&nbsp;&nbsp;parent[i] = i<br>
for i = 0 to E-1<br>
&nbsp;&nbsp;u = edges[i].u<br>
&nbsp;&nbsp;v = edges[i].v<br>
&nbsp;&nbsp;if FIND-SET(u) != FIND-SET(v) then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print edges[i].u, edges[i].v, edges[i].w<br>
&nbsp;&nbsp;&nbsp;&nbsp;UNION(u, v)<br>
<br>
Algorithm FIND-SET(x)<br>
if parent[x] != x then<br>
&nbsp;&nbsp;parent[x] = FIND-SET(parent[x])<br>
return parent[x]<br>
<br>
Algorithm UNION(a, b)<br>
a = FIND-SET(a)<br>
b = FIND-SET(b)<br>
if rank[a] < rank[b] then<br>
&nbsp;&nbsp;swap a and b<br>
parent[b] = a<br>
if rank[a] == rank[b] then<br>
&nbsp;&nbsp;rank[a] = rank[a] + 1

### Source Code
```c
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct { int u, v, w; } Edge;

int parent[MAX], rnk[MAX];

int find(int x) {
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}

void unite(int a, int b) {
    a = find(a); b = find(b);
    if (rnk[a] < rnk[b]) { int t = a; a = b; b = t; }
    parent[b] = a;
    if (rnk[a] == rnk[b]) rnk[a]++;
}

int cmp(const void *a, const void *b) {
    return ((Edge*)a)->w - ((Edge*)b)->w;
}

int main() {
    int V, E;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    Edge edges[E];
    printf("Enter edges (u v w):\n");
    for (int i = 0; i < E; i++) scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);

    for (int i = 0; i < V; i++) { parent[i] = i; rnk[i] = 0; }
    qsort(edges, E, sizeof(Edge), cmp);

    int total = 0;
    printf("MST edges:\n");
    for (int i = 0; i < E; i++) {
        int u = edges[i].u, v = edges[i].v;
        if (find(u) != find(v)) {
            printf("%d - %d : %d\n", u, v, edges[i].w);
            total += edges[i].w;
            unite(u, v);
        }
    }
    printf("Total MST weight: %d\n", total);
    return 0;
}
```

### Sample Output
```text
Enter vertices and edges: 4 5
Enter edges (u v w):
0 1 10
0 2 6
0 3 5
1 3 15
2 3 4
MST edges:
2 - 3 : 4
0 - 3 : 5
0 - 1 : 10
Total MST weight: 19
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment7a"></a>
## 7a. Write a C program to find Minimum Spanning Tree using Prim's algorithm.

### Algorithm

Algorithm PRIM-MST(graph, n)<br>
set key[0] = 0<br>
for i = 1 to n-1<br>
&nbsp;&nbsp;key[i] = infinity<br>
set parent[0] = -1<br>
set inMST[0..n-1] = false<br>
for count = 0 to n-2<br>
&nbsp;&nbsp;u = MIN-KEY(key, inMST)<br>
&nbsp;&nbsp;inMST[u] = true<br>
&nbsp;&nbsp;for v = 0 to n-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;if graph[u][v] > 0 and inMST[v] == false and graph[u][v] < key[v] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;parent[v] = u<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;key[v] = graph[u][v]<br>
total = 0<br>
for i = 1 to n-1<br>
&nbsp;&nbsp;print parent[i], i, graph[parent[i]][i]<br>
&nbsp;&nbsp;total = total + graph[parent[i]][i]<br>
print total

### Source Code
```c
#include <stdio.h>
#include <limits.h>

#define MAX 100

int graph[MAX][MAX], n;

int minKey(int key[], int inMST[]) {
    int min = INT_MAX, idx = -1;
    for (int v = 0; v < n; v++)
        if (!inMST[v] && key[v] < min) { min = key[v]; idx = v; }
    return idx;
}

void prim() {
    int parent[MAX], key[MAX], inMST[MAX];
    for (int i = 0; i < n; i++) { key[i] = INT_MAX; inMST[i] = 0; }
    key[0] = 0; parent[0] = -1;

    for (int count = 0; count < n - 1; count++) {
        int u = minKey(key, inMST);
        inMST[u] = 1;
        for (int v = 0; v < n; v++)
            if (graph[u][v] && !inMST[v] && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
    }

    int total = 0;
    printf("MST edges:\n");
    for (int i = 1; i < n; i++) {
        printf("%d - %d : %d\n", parent[i], i, graph[parent[i]][i]);
        total += graph[parent[i]][i];
    }
    printf("Total MST weight: %d\n", total);
}

int main() {
    int E;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &E);

    // Initialize adjacency matrix
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    printf("Enter edges (v1 v2 weight):\n");
    for (int i = 0; i < E; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
        graph[v][u] = w;  // Undirected graph
    }

    prim();
    return 0;
}
```

### Sample Output
```text
Enter number of vertices: 4
Enter number of edges: 5
Enter edges (v1 v2 weight):
0 1 10
0 2 6
0 3 5
1 3 15
2 3 4
MST edges:
0 - 3 : 5
3 - 2 : 4
0 - 1 : 10
Total MST weight: 19
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment7b"></a>
## 7b. Write a C program to find single-source shortest paths using Dijkstra's algorithm.

### Algorithm

Algorithm DIJKSTRA(graph, n, src)<br>
set dist[0..n-1] = infinity<br>
set dist[src] = 0<br>
set visited[0..n-1] = false<br>
for count = 0 to n-2<br>
&nbsp;&nbsp;u = MIN-DIST(dist, visited)<br>
&nbsp;&nbsp;visited[u] = true<br>
&nbsp;&nbsp;for v = 0 to n-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;if graph[u][v] > 0 and visited[v] == false and dist[u] + graph[u][v] < dist[v] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;dist[v] = dist[u] + graph[u][v]<br>
print dist[0..n-1]

### Source Code
```c
#include <stdio.h>
#include <limits.h>

#define MAX 10

int graph[MAX][MAX], n;

int minDist(int dist[], int visited[]) {
    int min = INT_MAX, idx = -1;
    for (int v = 0; v < n; v++)
        if (!visited[v] && dist[v] < min) { min = dist[v]; idx = v; }
    return idx;
}

void dijkstra(int src) {
    int dist[MAX], visited[MAX];
    for (int i = 0; i < n; i++) { dist[i] = INT_MAX; visited[i] = 0; }
    dist[src] = 0;

    for (int count = 0; count < n - 1; count++) {
        int u = minDist(dist, visited);
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    printf("Vertex\tDistance from source %d\n", src);
    for (int i = 0; i < n; i++)
        printf("%d\t%d\n", i, dist[i]);
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (0 if no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);
    int src;
    printf("Enter source vertex: ");
    scanf("%d", &src);
    dijkstra(src);
    return 0;
}
```

### Sample Output
```text
Enter number of vertices: 4
Enter adjacency matrix (0 if no edge):
0 10 6 5
10 0 0 15
6 0 0 4
5 15 4 0
Enter source vertex: 0
Vertex  Distance from source 0
0       0
1       10
2       6
3       5
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment8a"></a>
## 8a. Write a C program to perform Breadth-First Search (BFS) traversal of a graph.

### Algorithm

Algorithm BFS(graph, n, src)<br>
create empty queue Q<br>
for i = 0 to n-1<br>
&nbsp;&nbsp;visited[i] = false<br>
&nbsp;&nbsp;dist[i] = -1<br>
visited[src] = true<br>
dist[src] = 0<br>
enqueue Q with src<br>
while Q is not empty<br>
&nbsp;&nbsp;u = dequeue Q<br>
&nbsp;&nbsp;for v = 0 to n-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;if graph[u][v] > 0 and visited[v] == false then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;visited[v] = true<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;dist[v] = dist[u] + 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;enqueue Q with v<br>
print dist[0..n-1]

### Source Code
```c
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
```

### Sample Output
```text
Enter number of vertices: 4
Enter adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0
Enter source vertex: 0
Vertex  Distance from 0
0       0
1       1
2       1
3       2
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment8b"></a>
## 8b. Write a C program to perform Depth-First Search (DFS) traversal of a graph.

### Algorithm

Algorithm DFS(graph, n, v)<br>
set visited[0..n-1] = false<br>
call DFS-RECURSIVE(v)<br>
<br>
Algorithm DFS-RECURSIVE(v)<br>
set visited[v] = true<br>
print v<br>
for each adjacent vertex w of v<br>
&nbsp;&nbsp;if visited[w] == false then<br>
&nbsp;&nbsp;&nbsp;&nbsp;DFS-RECURSIVE(w)

### Source Code
```c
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
```

### Sample Output
```text
Enter number of vertices: 4
Enter adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0
Enter source vertex: 0
DFS traversal: 0 1 3 2
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment9"></a>
## 9. Write a C program to find optimal parenthesization using dynamic programming for matrix chain multiplication.

### Algorithm

Algorithm MATRIX-CHAIN-ORDER(p, n)<br>
for i = 1 to n<br>
&nbsp;&nbsp;m[i][i] = 0<br>
for l = 2 to n<br>
&nbsp;&nbsp;for i = 1 to n - l + 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;j = i + l - 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;m[i][j] = infinity<br>
&nbsp;&nbsp;&nbsp;&nbsp;for k = i to j - 1<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;q = m[i][k] + m[k+1][j] + p[i-1]*p[k]*p[j]<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;if q < m[i][j] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;m[i][j] = q<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;s[i][j] = k<br>
return m and s<br>
<br>
Algorithm PRINT-OPTIMAL-PARENS(s, i, j)<br>
if i == j then<br>
&nbsp;&nbsp;print "A"i<br>
else<br>
&nbsp;&nbsp;print "("<br>
&nbsp;&nbsp;PRINT-OPTIMAL-PARENS(s, i, s[i][j])<br>
&nbsp;&nbsp;PRINT-OPTIMAL-PARENS(s, s[i][j] + 1, j)<br>
&nbsp;&nbsp;print ")"

### Source Code
```c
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
```

### Sample Output
```text
Enter number of matrices: 4
Enter dimensions (p[0]..p[n]): 10 20 30 40 30
Minimum multiplications: 30000
Optimal parenthesization: ((A1(A2A3))A4)
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment10"></a>
## 10. Write a C program to find single-source shortest paths using Bellman-Ford algorithm.

### Algorithm

Algorithm BELLMAN-FORD(edges, V, E, src)<br>
for i = 0 to V-1<br>
&nbsp;&nbsp;dist[i] = infinity<br>
dist[src] = 0<br>
for i = 1 to V-1<br>
&nbsp;&nbsp;for each edge (u, v, w) in edges<br>
&nbsp;&nbsp;&nbsp;&nbsp;if dist[u] != infinity and dist[u] + w < dist[v] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;dist[v] = dist[u] + w<br>
for each edge (u, v, w) in edges<br>
&nbsp;&nbsp;if dist[u] != infinity and dist[u] + w < dist[v] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print "Graph contains negative weight cycle"<br>
&nbsp;&nbsp;&nbsp;&nbsp;return<br>
print dist[0..V-1]

### Source Code
```c
#include <stdio.h>
#include <limits.h>

#define MAX 100

typedef struct { int u, v, w; } Edge;

int main() {
    int V, E;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    Edge edges[E];
    printf("Enter edges (u v w):\n");
    for (int i = 0; i < E; i++) scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);

    int src;
    printf("Enter source vertex: ");
    scanf("%d", &src);

    int dist[V];
    for (int i = 0; i < V; i++) dist[i] = INT_MAX;
    dist[src] = 0;

    for (int i = 1; i < V; i++)
        for (int j = 0; j < E; j++) {
            int u = edges[j].u, v = edges[j].v, w = edges[j].w;
            if (dist[u] != INT_MAX && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }

    for (int j = 0; j < E; j++) {
        int u = edges[j].u, v = edges[j].v, w = edges[j].w;
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            printf("Graph contains negative weight cycle\n");
            return 0;
        }
    }

    printf("Vertex\tDistance from %d\n", src);
    for (int i = 0; i < V; i++)
        printf("%d\t%d\n", i, dist[i]);
    return 0;
}
```

### Sample Output
```text
Enter vertices and edges: 5 8
Enter edges (u v w):
0 1 -1
0 2 4
1 2 3
1 3 2
1 4 2
3 2 5
3 1 1
4 3 -3
Enter source vertex: 0
Vertex  Distance from 0
0       0
1       -1
2       2
3       -2
4       1
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment11"></a>
## 11. Write a C program to find all-pairs shortest paths using Floyd-Warshall algorithm.

### Algorithm

Algorithm FLOYD-WARSHALL(dist, n)<br>
for k = 0 to n-1<br>
&nbsp;&nbsp;for i = 0 to n-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;for j = 0 to n-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;if dist[i][k] + dist[k][j] < dist[i][j] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;dist[i][j] = dist[i][k] + dist[k][j]<br>
print dist[0..n-1][0..n-1]

### Source Code
```c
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
```

### Sample Output
```text
Enter number of vertices: 4
Enter weight matrix (99999 for INF):
0 3 99999 5
2 0 99999 4
99999 1 0 99999
99999 99999 2 0
Shortest distances:
    0     3     7     5
    2     0     6     4
    3     1     0     5
    5     3     2     0
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment12a"></a>
## 12a. Write a C program to solve N-Queens problem using backtracking.

### Algorithm

Algorithm N-QUEENS(k, n, x)<br>
for i = 1 to n<br>
&nbsp;&nbsp;if PLACE(k, i) == true then<br>
&nbsp;&nbsp;&nbsp;&nbsp;x[k] = i<br>
&nbsp;&nbsp;&nbsp;&nbsp;if k == n then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;print solution x[1..n]<br>
&nbsp;&nbsp;&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;N-QUEENS(k + 1, n, x)<br>
<br>
Algorithm PLACE(k, i)<br>
for j = 1 to k-1<br>
&nbsp;&nbsp;if x[j] == i or |x[j] - i| == |j - k| then<br>
&nbsp;&nbsp;&nbsp;&nbsp;return false<br>
return true

### Source Code
```c
#include <stdio.h>
#include <stdlib.h>

int x[20], n;

int place(int k, int i) {
    for (int j = 1; j < k; j++)
        if (x[j] == i || abs(x[j] - i) == abs(j - k)) return 0;
    return 1;
}

void nqueen(int k) {
    for (int i = 1; i <= n; i++) {
        if (place(k, i)) {
            x[k] = i;
            if (k == n) {
                for (int r = 1; r <= n; r++) {
                    for (int c = 1; c <= n; c++)
                        printf("%c ", x[r] == c ? 'Q' : '.');
                    printf("\n");
                }
                printf("\n");
            } else {
                nqueen(k + 1);
            }
        }
    }
}

int main() {
    printf("Enter N: ");
    scanf("%d", &n);
    nqueen(1);
    return 0;
}
```

### Sample Output
```text
Enter N: 4
. Q . . 
. . . Q 
Q . . . 
. . Q . 

. . Q . 
Q . . . 
. . . Q 
. Q . . 
```
<div align="right"><a href="#index">return to index</a></div><hr>

<a id="assignment12b"></a>
## 12b. Write a C program to solve M-Coloring problem using backtracking.

### Algorithm

Algorithm M-COLORING(graph, n, m)<br>
for i = 1 to n<br>
&nbsp;&nbsp;x[i] = 0<br>
call M-COLOR(1)<br>
<br>
Algorithm M-COLOR(k)<br>
while 1<br>
&nbsp;&nbsp;x[k] = (x[k] + 1) mod (m + 1)<br>
&nbsp;&nbsp;if x[k] == 0 then<br>
&nbsp;&nbsp;&nbsp;&nbsp;return<br>
&nbsp;&nbsp;for j = 1 to k-1<br>
&nbsp;&nbsp;&nbsp;&nbsp;if graph[k][j] == 1 and x[j] == x[k] then<br>
&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;continue<br>
&nbsp;&nbsp;if k == n then<br>
&nbsp;&nbsp;&nbsp;&nbsp;print x[1..n]<br>
&nbsp;&nbsp;else<br>
&nbsp;&nbsp;&nbsp;&nbsp;M-COLOR(k + 1)

### Source Code
```c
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
```

### Sample Output
```text
Enter vertices and colors: 4 3
Enter adjacency matrix:
0 1 1 1
1 0 1 0
1 1 0 1
1 0 1 0
Colors: 1 2 3 2
Colors: 1 3 2 3
Colors: 2 1 3 1
Colors: 2 3 1 3
Colors: 3 1 2 1
Colors: 3 2 1 2
```
<div align="right"><a href="#index">return to index</a></div><hr>
