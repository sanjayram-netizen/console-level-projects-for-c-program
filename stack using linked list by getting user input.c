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
    int op_count=0;
    scanf("%d",&op_count);
    for(int i=0;i<op_count;i++){
        int op=0;
        scanf("%d",&op);
        switch(op){
            case 1:
            int data=0;
            scanf("%d",&data);
            insertend(data);
            break;
            case 2:
            deleteend();
            break;
            case 3:
            peek();
            break;
            case 4:
            return 0;
            
        }
    }
}