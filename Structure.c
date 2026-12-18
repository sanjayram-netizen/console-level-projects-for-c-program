#include <stdio.h>
#include <string.h>

struct student {
    long long int reg_no;
    char name[50];
    char DOB[15];
    int age;
};

int main() {
    struct student s1;
    struct student s2;

    s1.reg_no = 710725105051;
    strcpy(s1.name, "SANJAY");
    strcpy(s1.DOB, "27.09.2007");
    s1.age = 19;

    s2.reg_no = 710725105017;
    strcpy(s2.name, "GRITHARA DAYALAN");
    strcpy(s2.DOB, "18.08.2006");
    s2.age = 20;

    printf("%ld\n %s\n %s\n %d\n%ld\n %s\n %s\n %d\n", 
           s1.reg_no, s1.name, s1.DOB, s1.age, 
           s2.reg_no, s2.name, s2.DOB, s2.age);

    return 0;
}
