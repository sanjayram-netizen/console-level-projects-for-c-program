

#include <stdio.h>

int main(void){
    char line[100];
    FILE *fp=fopen("data.txt","r");
    if(fp==NULL)
    {
        perror("Error");
        return 1;
    }
    fprintf(fp,"SANJAY\n");
    fclose(fp);
}
