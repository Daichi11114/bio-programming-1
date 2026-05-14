#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    srandom((unsigned int)time(NULL));
    int x = (random() % 5) + 1;
    printf("サイコロの目は%dです。\n", x);

    return 0;
}