#include <stdio.h>
int main(void){
    int x;
    printf("整数を一つ入力してください。\n");
    scanf("%d",&x);

    x = x % 2;

    if (x == 1){
        printf("入力された整数は奇数です。\n");
    }else{
        printf("入力された整数は偶数です。\n");
    }
    return 0;
}