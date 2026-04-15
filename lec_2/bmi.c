#include <stdio.h>
int main(void){
    double w, h, x;

    printf("あなたの体重(kg)を入力してください:\n");
    scanf("%lf",&w);
    printf("あなたの身長(m)を入力してください:\n");
    scanf("%lf",&h);

    x = w / (h * h);
    printf("あなたのBMIは%fです。\n", x);

    if (x < 18.5){
        printf("低体重です。\n");
    }else if (x >= 18.5, x < 25){
        printf("標準体重です。\n");
    }else if (x >= 25, x < 30){
        printf("前肥満です。\n");
    }else {
        printf("肥満です。\n");
    }
    return 0;

}
