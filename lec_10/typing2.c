#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    srandom((unsigned) time(NULL));
    bool used[26] = {false};

    int correct_count = 0;
    int round = 5;

    for(int i = 0; i < round; i++){
        int idx;
        do{
            idx = random() % 26;
        }while(used[idx] == true);

        used[idx] = true;

        printf("%s\n", );

        char input[100];
        scanf("%s", input);

        if(strcmp(input, dictionary[idx]) == 0){
            printf("正解です。\n");
            correct_count++;
        }else{
            printf("間違いです。\n");
        }
    }
    double accuracy = (correct_count * 100) / round;
    printf("正解率は%2f%%です。", accuracy);

    return 0;
}