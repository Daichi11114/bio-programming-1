#include <stdio.h>
int main(void){
    double w, h, x, W;

    printf("あなたの体重(kg)を入力してください:\n");
    scanf("%lf",&w);
    printf("あなたの身長(m)を入力してください:\n");
    scanf("%lf",&h);

    x = w / (h * h);
    printf("あなたのBMIは%fです。\n", x);

    if (x < 18.5){
        printf("低体重です。\n");
        W =(25*h*h) - w;
        printf("標準体重まであと%.2fkg増量する必要があります。\n", W);
    }else if (x >= 18.5, x < 25){
        printf("標準体重です。\n");
    }else if (x >= 25, x < 30){
        printf("前肥満です。\n");
        W = w - (25*h*h);
        printf("標準体重まであと%.2fkg痩せる必要があります。\n", W);
    }else {
        printf("肥満です。\n");
        W = w - (25*h*h);
        printf("標準体重まであと%.2fkg痩せる必要があります。\n", W);
    }
    return 0;

}
