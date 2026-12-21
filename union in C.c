#include<stdio.h>
union student{
    int regno;
    char grade;
    float marks;
};
int main(){
    union student s1;
    s1.regno=101;
    printf("Reg no:%d\n",s1.regno);
    s1.grade='S';
      printf("Grade:%c\n",s1.grade);
      s1.marks=98.5;
        printf("Marks:%.2f\n",s1.marks);
}