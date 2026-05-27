#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

void GetDigits(int x, int n, int dd[n]);
void CountDigits(int array[4], int count_array[10]);
int CalcScore(int x, int y);
int min(int a, int b);
bool ng(int x);
int main(void){
    int input = -1, count = 0;
    srand((unsigned int)time(NULL));
    int x = rand()%10000;

    //printf("%d",x);
    printf("数当てゲームをします。\n");
   
    count++;
    while(input != x){
        printf("0-9999の整数を入力してください。\n%d :",count);
        scanf("%d", &input);

        if(input == x){
            break;
        }

        int score = CalcScore(x, input);
        
        printf("%dヒット,%dブローです。\n", score / 10, score % 10);
        count++;
    }
    printf("正解です。%d回かかりました。\n", count);
    return 0;
}
int min(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}
void GetDigits(int x, int n, int dd[n]){
    for(int i = 0; i < n; i++){
        dd[i] = x % 10;
        x = x / 10;
    }
    return;
}
void CountDigits(int array[4], int count_array[10]){
    for(int i = 0; i<10; i++){
        int count = 0;
        for(int j = 0; j < 4; j++){
            if(array[j] == i){
                count++;
        }
        }
        count_array[i] = count;
    }
}
int CalcScore(int x, int y){
    int hit = 0;
    int blow = 0;
    int score = 0;
    int count_x[10] = {},count_y[10] = {};
    int cx[4] = {}, cy[4] = {};

    GetDigits(x, 4, cx);
    GetDigits(y, 4, cy);

    for(int i = 0; i < 4; i++){
        if(cx[i] == cy[i]){
            hit++;
        }
    }

    CountDigits(cx, count_x);
    CountDigits(cy, count_y);

    for(int i = 0; i < 10; i++){
        blow += min(count_x[i],count_y[i]);
    }
    blow = blow - hit;
    score = 10*hit + blow;

    return score;
}
bool ng (int x){
    for(int i = 0; i < 10000; i++){
        bool a = ( if(CalcScore(x, i) != 0));
        return a;
    }
}