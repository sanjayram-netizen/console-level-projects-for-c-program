#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void insertend(int value) {
    if (rear == MAX - 1) {
        printf("Queue Overflow (Queue is full)\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    queue[rear] = value;
}

void deletefront() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow (Queue is empty)\n");
        return;
    }
    printf("Deleted from front: %d\n", queue[front]);
    front++;
    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

void peek() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    } else {
        printf("Front element: %d\n", queue[front]);
    }
}

void print() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int n, choice, value;
    printf("Enter number of operations: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }
    for (int i = 0; i < n; i++) {
        printf("1. insertend\n2. deletefront\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertend(value);
                break;
            case 2:
                deletefront();
                break;
            case 3:
                peek();
                break;
            case 4:
                print();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}