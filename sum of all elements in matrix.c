
#include <stdio.h>

int main()
{
int m,n,sum=0;
printf("Enter the values of rows and columns for matrix1:");
scanf("%d%d",&m,&n);
int a[m][n];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
        sum=sum+a[i][j];
    }
}

printf("sum of elements in matrix:%d",sum);
return 0;
}