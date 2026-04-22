#include <stdio.h>
int main(void){
    int x,i,a;
    printf("素数判定をしたい自然数を入力してください。\n");
    scanf("%d",&x);

    if(x < 2){
        a = 0;
    }else{
        for(i = 2; i < x - 1; i++){
            if(x % i == 0){
                a = 0;
                break;
            }
        }
    }
    if(a = 0){
        printf("非素数です。\n");
    }else{
        printf("素数です。\n");
    }
}