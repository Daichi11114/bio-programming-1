#include <stdio.h>

int main(void){
    int h,w,S,L;
    printf("長方形の周囲の長さと面積を計算します。\n縦の長さと横の長さをそれぞれ整数で順番に入力してください。\n");
    scanf("%d %d",&h, &w);

    S = h * w;
    L = 2*(h + w);
    printf("周囲の長さは%d、面積は%dです。\n",L, S);
    return 0;
}