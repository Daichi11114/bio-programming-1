#include <stdio.h>
#include <time.h>
#include <math.h>
#include <stdbool.h>

bool IsPrime1(int n);
bool IsPrime2(int n);

int main(void){
    clock_t start, end;
    int Prime1[10000]= {}, Prime2[10000] = {}, count = 0;
    start = clock();
    for(int i = 2; i <= 20000; i++){
        if(IsPrime1(i)){
            count++;
            Prime1[count] = i;
        }
    }
    end = clock();
    for(int i = 1; i <= count; i++){
        printf("%d ", Prime1[i]);
    }
    double comuputational_time1 = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("実行時間：%f\n", comuputational_time1);
    
    count = 0;
    start = clock();
    for(int i = 2; i <= 20000; i++){
        if(IsPrime2(i)){
            count++;
            Prime2[count] = i;
        }
    }
    end = clock();
    for(int i = 1; i <= count; i++){
        printf("%d ", Prime2[i]);
    }
    double comuputational_time2 = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("実行時間：%f\n", comuputational_time2);
}

bool IsPrime1(int n){
    if(n < 2){
        return false;
    }
    for(int i = 2; i < n; i++){
        if(n % i == 0){
            return false;
        }
        
    }
    return true;
}

bool IsPrime2(int n){
    if(n < 2){
        return false;
    }
    for(int i = 2; i <= (int)sqrt(n); i++){
        if(n % i == 0){
            return false;
        }
       
    }
    return true;
}

