#include <stdio.h>

int factorial(int x);

int main(void){
    int a = 4, b = 6, factorial1 = 0, factorial2 = 0;

    factorial1 = factorial(a);
    factorial2 = factorial(b);
    printf("4と6の階乗はそれぞれ%dと%dです。\n", factorial1, factorial2);

    return 0;
}

int factorial(int x){
    int temp = 1;
    for(int i = 0; i < x; i++){
        temp = temp * (x - i);
    }
    return temp;
}