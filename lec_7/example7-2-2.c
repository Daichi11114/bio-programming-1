#include <stdio.h>
#include <time.h>
#include <math.h>
#include <stdbool.h>

bool IsPrime1(int n);
bool IsPrime2(int n);

int main(void){
    clock_t start, end;
    int n;
    printf("素数判定をしたい整数を入力してください。\n");
    scanf("%d", &n);
    start = clock();
    if(IsPrime1(n)){
        printf("入力された値は素数ではありません。。\n");
    }else{
        printf("入力された値は素数です。");
    }
    end = clock();
    double comuputational_time1 = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("実行時間：%f\n", comuputational_time1);

    start = clock();
    if(IsPrime2(n)){
        printf("入力された値は素数ではありません。。\n");
    }else{
        printf("入力された値は素数です。");
    }
    end = clock();
    double comuputational_time2 = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("実行時間：%f\n", comuputational_time2);
  }

bool IsPrime1(int n){
    if(n < 2){
        return false;
    }
    for(int i = 2; i < n - 1; i++){
        if(n % i == 0);
        return false;
    }
    return true;
}

bool IsPrime2(int n){
    if(n < 2){
        return false;
    }
    for(int i = 2; i <= (int)sqrt(n); i++){
        if(n % i == 0);
        return false;
    }
    return true;
}
