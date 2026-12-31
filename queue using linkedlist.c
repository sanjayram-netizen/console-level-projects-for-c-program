#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
} *head = NULL, *tail = NULL;

void insertend(int value) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void deletefront() {
    if (head == NULL) {
        printf("Queue Underflow (Queue is empty)\n");
        return;
    }

    struct node* temp = head;
    printf("Deleted from front: %d\n", temp->data);

    if (head == tail) {
        head = NULL;
        tail = NULL;
    } else {
        head = head->next;
    }
    free(temp);
}

void peek() {
    if (head == NULL) {
        printf("Queue is empty\n");
    } else {
        printf("Front element: %d\n", head->data);
    }
}

void print() {
    if (head == NULL) {
        printf("Queue is empty\n");
        return;
    }
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("1. insertend\n2. deletefront\n3. Peek\n4. Display\n5. Exit\n");
        printf("\nEnter choice: ");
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
