#include <stdio.h>

int main() {
int arr[]={5,20,2,4,1,45,32};
int i,j,temp=0;
for(i=0;i<(sizeof(arr))/(sizeof(arr[0]-1));i++){
    for(j=0;j<(sizeof(arr))/(sizeof(arr[0]))-i-1;j++){
    if(arr[j]>arr[j+1]){
        temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;
    }

    }

}
printf("Sorted array:");
for(i=0;i<(sizeof(arr))/(sizeof(arr[0]));i++){
    printf("%d ",arr[i]);
}
return 0;
}
