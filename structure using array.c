#include <stdio.h>
#include <string.h>

struct student {
    long long int reg_no;
    char name[50];
    char DOB[15];
    int age;
};

int main() {
    int student;
struct student s[3]={
    {101,"SANJAY","27.09.2007",19},{102,"grithara dayalan","18.08.2006",20},{103,"dharani","15.09.2008",19}
};
for(int i=0;i<3;i++){
    printf("%d\n %s\n %s\n %d\n",s[i].reg_no,s[i].name,s[i].DOB,s[i].age);
}

    return 0;
}
