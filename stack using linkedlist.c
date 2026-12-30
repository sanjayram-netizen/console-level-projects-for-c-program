#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
} *head=NULL,*tail=NULL;

void insertend(int value) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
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

void deleteend() {
    struct node* temp = head;
    if (head == tail) {
        head = NULL;
        tail = NULL;
        free(temp);
        return;
    }
    while (temp->next != tail) {
        temp = temp->next;
    }
    free(tail);
    tail = temp;
    tail->next = NULL;
}

void peek()
{
    printf("Top Value : %d\n",tail->data);
}

int main()
{
    insertend(10);
    insertend(20);
    insertend(30);
    insertend(40);
    insertend(50);
    peek();
    deleteend();
    deleteend();
    peek();
}