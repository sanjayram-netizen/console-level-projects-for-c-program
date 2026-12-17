#include <stdio.h>

int main() {
    int arr[9] = {2, 3, 4, 5, 6, 8, 45, 46, 77};
    int high = (sizeof(arr) / sizeof(arr[0])) - 1, target;

    printf("Enter the number: ");
    scanf("%d", &target);

    int low = 0;
    while (low<=high){
        int mid=low+(high-low)/2;

        if(arr[mid]==target){
            printf("\nThe target %d is found",target);
            return 0;
        }
        else if(arr[mid]<target) {
            low=mid+1;
        }
        else {
            high=mid-1;
        }
    }

    printf("\nThe target %d is not found", target);
    return 0;
}
