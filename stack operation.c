#include <stdio.h>
int arr[5];
int top=-1;
void push(int data){
    top++;
    arr[top]=data;
}
void pop(){
    printf("Deleted value:%d\n",arr[top]);
    top--;
}
void peek(){
      printf("Top value:%d\n",arr[top]);
}
int main(){
    push(10);
      push(20);
        push(30);
          push(40);
            push(50);
            peek();
            pop();
            pop();
            peek();
}