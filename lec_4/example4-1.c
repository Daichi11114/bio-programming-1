#include <stdio.h>

int main(void){
    int a[10]={54, 78, 65, 24, 43, 84, 20, 42, 1, 70};

    int max_value = a[0], max_index = 0;
    for (int i = 1; i < 10; i++){
        if(max_value < a[i]){
            max_value = a[i];
            max_index = i;
        }else{
            continue;
        }
    }
    printf("aの最大値は%dで、その位置は%dです。\n", max_value, max_index);
    return 0;
}