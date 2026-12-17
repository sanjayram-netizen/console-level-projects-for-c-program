#include <stdio.h>

int main()
{
int arr[9]={2,3,4,5,6,8,45,46,77};
int size=(sizeof(arr))/(sizeof(arr[0])-1),target;
printf("Enter the number:");
scanf("%d",&target);
int low=0;
while(low<size){
    int mid=(low+size)/2;
    if(arr[mid]==target){
        printf("\nthe target %d is found",target);
        return 0;
    }
    else if(arr[mid]<size)
    size=size-1;
    else
    low=low+1;
    
}
printf("\nthe target %d is not found",target);
return 0;
} 
