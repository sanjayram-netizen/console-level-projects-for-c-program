#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[30];
    float mark;
};
int main(){
    struct student s1={51,"SANJAY",98.5};
    struct student *ptr;
    ptr=&s1;
    printf("STUDENT DETAILS\n");
    printf("ID :%d\n",ptr->id);
    printf("Name:%s\n",ptr->name);
    printf("Mark:%f\n",ptr->mark);
    ptr->mark=99.5;
    printf("\nUpdated Mark = %2f\n",s1.mark);
    return 0;
    
}