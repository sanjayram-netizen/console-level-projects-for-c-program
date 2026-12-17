#include <stdio.h>

int main()
{
int arr[9]={2,3,4,5,6,77,8,78,45};
int target=7;
for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
    if(arr[i]==target){
    printf("%d\n",arr[i]);
    printf("Found");
        return 0;
    }
    
}
printf("%d\n",target);
printf("Not found");
} 
