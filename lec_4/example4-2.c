#include <stdio.h>
#include <math.h>

int main(void){

    double a,b,c;
    printf("三角形の3辺をそれぞれ入力してください。\n");
    scanf("%lf %lf %lf",&a, &b, &c);

//三角形の成立条件を調べる
    if(a + b > c && b + c > a && c + a > b){
        //三角形の面積を求める
        double s = (a + b + c) / 2, area = 0.0;
        area = sqrt(s * (s - a) * (s - b) * (s - c));
        printf("この三角形の面積は%.2fです。", area);
    }else{
        printf("この三角形は成立しません。\n");
    }
    return 0;
}