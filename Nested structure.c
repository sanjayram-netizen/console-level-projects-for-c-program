#include <stdio.h>
#include <string.h>

struct Address{
    int doorno;
    char city[50];
    int pincode;
};
struct Employee{
    int id;
    char name[50];
    float salary;
    struct Address address;
};
int main(){
    struct Employee e1={
        101,
        "SANJAY",
        50000,
        {45,"COIMBATORE",641026}
    };
printf("EMPLOYEE DETAILS\n");
printf("ID:%d\n",e1.id);
printf("Name:%s\n",e1.name);
printf("Salary:%2f\n",e1.salary);
printf("\nADDRESS DETAILS\n");
printf("door no:%d\n",e1.address.doorno);
printf("city:%s\n",e1.address.city);
printf("pincode:%d\n",e1.address.pincode);
}

