#include <stdio.h>

typedef struct {
    int val;
    int priority;
} PQNode;

PQNode pq[100];
int n = 0;

void insert(int val, int priority) {
    pq[n].val = val;
    pq[n].priority = priority;
    n++;
}

int removeMax() {
    if (n == 0) return -1;

    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (pq[i].priority > pq[maxIdx].priority)
            maxIdx = i;
    }

    int val = pq[maxIdx].val;
    pq[maxIdx] = pq[n - 1];  
    n--;

    return val;
}

void display() {
    printf("Current PQ: ");
    for (int i = 0; i < n; i++) {
        printf("(%d, p=%d) ", pq[i].val, pq[i].priority);
    }
    printf("\n");
}

int main() {
    int count, val, priority;

    printf("Enter number of elements: ");
    scanf("%d", &count);

    for (int i = 0; i < count; i++) {
        printf("Enter value and priority: ");
        scanf("%d %d", &val, &priority);
        insert(val, priority);
    }

    display();

    printf("Removing highest priority element\n");
    int removed = removeMax();
    if (removed != -1)
        printf("Removed: %d\n", removed);
    else
        printf("Queue is empty!\n");

    display();

    return 0;
}

