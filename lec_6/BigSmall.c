#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    int answer = -1;
    int count = 0;
    int min = 0;
    int max = 9999;
    int hint = 0;
    srandom((unsigned int)time(NULL));
    int x = random() % 10000;

    printf("正解は%dだよ\n", x);

    printf("ヒント機能を利用しますか？する場合は1、しない場合はそれ以外の数字キーを押してください。\n");
    scanf("%d", &hint);
    printf("0-9999の数を入力して正解を当ててください。\n");
    scanf("%d", &answer);
    count++;

    if(hint == 1){ 
        while(!(answer == x)){
        printf("正解でないのでもう一度値を入力してください。またこの値は");
        if(answer > x && answer < max){
            printf("正解より大きいです。\n%");
            max = answer - 1; 
            printf("%d-%dの数を入力して正解を与えてください。\n%d :", min, max, count);
        }else if(answer < x && answer > min){
            printf("正解より小さいです。\n");
            min = answer + 1;
            printf("%d-%dの数を入力して正解を与えてください。\n%d :", min, max, count);
        }else{
            printf("範囲に適応していません。%d-%dの値を入力しなおしてください。\n%d :", min, max, count);
        }
        scanf("%d", &answer);
        count++;

        }
        printf("正解です！\n%d回かかりました\n", count);
    }else{while(!(answer == x)){
        printf("正解でないのでもう一度値を入力してください。またその値は正解より");
        if(answer > x){
            printf("大きいです。\n%d : ",count);
        }else if(answer < x){
            printf("小さいです。\n%d : ",count);
        }
        scanf("%d", &answer);
        count++;

    }
    printf("正解です！\n%d回かかりました\n", count);
    }

    return 0;
}