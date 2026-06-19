#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    srandom((unsigned) time(NULL));
    int level;
    char dictionary[100][100];
    char file[50];
    int i = 0, round = 1,correct_count = 0, high_score = 0;
    printf("難易度の数字を選んでください。\n[1:easy 2:normal 3:hard]\n");
    scanf("%d" , &level);
    switch (level)
    {
    case 1:
        strcpy(file, "dictionary_easy.txt");
        break;
    case 2:
        strcpy(file, "dictionary_normal.txt");
        break;
    case 3:
        strcpy(file, "dictionary_hard.txt");
        break;
    default:
        printf("1-3を入力してください\n");
        break;
    }
        FILE* fp = fopen(file, "r");
        bool used[100] = {false};
        
        while(fscanf(fp, "%s", dictionary[i]) != EOF){
            i++;
        }
        time_t start = time(NULL);
        int passed_time = 0;

        while(passed_time < 30 && round < 100){
            int idx;
            do{
                idx = random() % 100;
            }while(used[idx] == true);

            used[idx] = true;
            printf("%d: %s\n", round, dictionary[idx]);
    
            char input[100];
            scanf("%s", input);

            time_t end = time(NULL);
            
            passed_time = (int)difftime(end, start);

            if(passed_time >= 30){
                printf("時間切れです。\n");
                break;
            }
            round++;
        
            if(strcmp(input, dictionary[idx]) == 0){
                printf("正解です。\n");
                correct_count++;
            }else{
                printf("間違いです。\n");
            }
            printf("残り%d秒です。\n", 30 - passed_time);
        }
        

    double accuracy = (correct_count * 100) / round;
    printf("正解率は%.2f%%です。", accuracy);

    FILE* fp_high = fopen("max_score.txt", "r");

    if (fp_high == NULL) {
        high_score = 0;
    } else {
        fscanf(fp_high, "%d", &high_score);
        fclose(fp_high);
    }
    if (correct_count > high_score) {
        printf("最高記録を更新しました！\n");
        high_score = correct_count; // 変数の最高記録を今回のスコアに更新
    } else {
        printf("これまでの最高記録は%dです。\n", high_score);
    }
    fp_high = fopen("max_score.txt", "w"); 
    fprintf(fp_high, "%d", high_score);
    fclose(fp_high);

    return 0;
}