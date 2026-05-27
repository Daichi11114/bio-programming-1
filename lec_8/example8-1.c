#include <stdio.h>

int adjust_point (int *x){
    if(*x > 100){
        *x = 100;
    }else if(*x < 0){
        *x = 0;
    }
}

int main(void){
    int x = 0;

    scanf("%d", &x);
    adjust_point(&x);

    printf("%d\n", x);
    return 0;
}