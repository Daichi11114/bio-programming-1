#include <stdio.h>

int main(void){
    FILE* fp = fopen("text.txt", "a");

    if(fp == NULL){
        printf("cannot open file\n");
        return 0;
    }

    char str[10] = "test";
    fprintf(fp, "Have a nice day!\n");
    fprintf(fp, "%s\n", str);

    fclose(fp);
    
    return 0;
}