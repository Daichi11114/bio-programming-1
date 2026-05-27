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
int CalcHit(int x, int y, int n){
    if(GetDigit(x , n) == GetDigit(y , n)){
        return 1;
    }else{
        return 0;
    }
}

int main(void){
    int ans = -1, count = 0;
    srand((unsigned int)time(NULL));
    int x = rand()%10000;

    //printf("%d",x);
    printf("数当てゲームをします。\n");
    printf("0-9999の整数を入力してください。\n%d :",count);
    scanf("%d", &ans);
    count++;
    while(ans != x){
        int t = 0;
        for(int i = 0; i < 4; i++){
            t += CalcHit(x, ans, i);
        }
        printf("%dヒットです。\n", t);
        printf("もう一度整数を入力してください。\n%d :",count);
        scanf("%d", &ans);
        count++;
    }
    printf("正解です。%d回かかりました。\n", count);
    
    return 0;
}
