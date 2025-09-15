#include <stdio.h>
#define SIZE 5

int stack[SIZE], top = -1;

void push(int val) {
    if (top == SIZE - 1) printf("Overflow\n");
    else stack[++top] = val;
}

int pop() {
    if (top == -1) {
        printf("Underflow\n");
        return -1;
    }
    return stack[top--];
}

void display() {
    if (top == -1) printf("Stack empty\n");
    else {
        printf("Stack elements: ");
        for (int i = 0; i <= top; i++) printf("%d ", stack[i]);
        printf("\n");
    }
}


void userStackOperations() {
    int choice, val, n;

    printf("Enter number of operations you want to perform: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nChoose operation:\n1. Push\n2. Pop\n3. Display\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                val = pop();
                if (val != -1) printf("Popped: %d\n", val);
                break;
            case 3:
                display();
                break;
            default:
                printf("Invalid choice\n");
        }
    }
}

int main() {
    userStackOperations();
    return 0;
}







