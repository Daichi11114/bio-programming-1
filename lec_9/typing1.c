#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srandom((unsigned) time(NULL));
    char dictionary[26][100] = {
        "ability", "balance", "capture", "develop", "example", "freedom", "general",
        "healthy", "inspire", "justice", "kitchen", "lantern", "mystery", "network",
        "observe", "protect", "quality", "receive", "science", "tension",
        "upgrade", "victory", "warning", "xray", "yield", "zebra"
    };

    bool used[26] = {false};

    int correct_count = 0;
    int round = 5;

    for(int i = 0; i < round; i++){
        int idx;
        do{
            idx = random() % 26;
        }while(used[idx] == true);

        used[idx] = true;

        printf("%s\n", dictionary[idx]);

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
    printf("正解率は%.2f%%です。", accuracy);

    return 0;
}