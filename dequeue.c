#include <stdio.h>
#define MAX 50

int deque[MAX];
int front = -1, rear = -1;

int isEmpty() {
    return (front == -1);
}

int isFull() {
    return (rear == MAX - 1);
}

void addRear(int value) {
    if (isFull()) {
        printf("Deque is full\n");
        return;
        
    }
    if (isEmpty()) {
        front = 0;
    }
    rear++;
    deque[rear] = value;
    printf("Added %d at rear\n", value);
}

void deleteFront() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }
    printf("Deleted %d from front\n", deque[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    } 
}

void display() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }
    printf("Deque elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", deque[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n1. Add Rear\n2. Delete Front\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value to add at rear: ");
                scanf("%d", &value);
                addRear(value);
                break;
            case 2:
                deleteFront();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}

