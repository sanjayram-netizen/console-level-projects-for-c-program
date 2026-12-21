#include<stdio.h>

union Employee{
    int id;
    float salary;
};

int main()
{
union Employee e[3];
for(int i=0;i<3;i++){
    printf("Enter Employee ID:");
    scanf("%d",&e[i].id);
}
printf("Employee ID :\n");
for(int i=0;i<3;i++){
printf("%d\n",e[i].id);
}
}