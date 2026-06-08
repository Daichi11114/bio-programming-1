#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

void GetDigits(int x, int n, int dd[n]);
void CountDigits(int array[4], int count_array[10]);
int CalcScore(int x, int y);
int min(int a, int b);
int Hint(int input, bool ng[10000],int score);
int main(void){
    int input = -1, count = 0;
    bool ng[10000] = {false};
    srand((unsigned int)time(NULL));
    int x = rand()%10000;

    printf("%d",x);
    printf("数当てゲームをします。\n");
   
    count++;
    while(input != x){
        printf("0-9999の整数を入力してください。\n%d :",count);
        scanf("%d", &input);

        if(input == x){
            break;
        }

        int score = CalcScore(x, input);

        int ok_count = Hint(input, ng, score);
        
        printf("%dヒット,%dブローです。\n", score / 10, score % 10);
        printf("あと%d候補あります。",ok_count);
        if(ok_count < 10){
            printf("残りの候補数は以下のとおりです。");
            for(int i; i < 10000; i++){
                if(ng[i] == false){
                    printf("%04d ", i);
                }
            }
            printf("\n");
        }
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
int Hint(int input, bool ng[10000],int score){
    int ok = 0;

    for(int i = 0; i < 10000; i++){
        if(ng[i] == true){
            continue;
        }
        if(score != CalcScore(input , i)){
            ng[i] = true;
        }
        if(ng[i] == false){
            ok++;
        }
    }
    return ok;
}