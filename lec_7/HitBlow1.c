#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int GetDigit(int x, int n){
    for(int i = 0; i < n; i++){
        x = x / 10;
    }
    x = x % 10;
    return x;
}

int main(void){
    int ans, count = 0;
    srand((unsigned int)time(NULL));
    int x = rand()%10000;

    printf("数当てゲームをします。\n");
    printf("整数を入力してください。\n");
    scanf("%d", &ans);
    count++;
    if(ans != x){
        printf("%d\n", GetDigit(x ,0));
        printf("%d\n", GetDigit(x ,1));
        printf("%d\n", GetDigit(x ,2));
        printf("%d\n", GetDigit(x ,3));
    }else{
        printf("正解です。%d回かかりました。\n", count);
    }
    return 0;
}
