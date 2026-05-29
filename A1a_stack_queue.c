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
