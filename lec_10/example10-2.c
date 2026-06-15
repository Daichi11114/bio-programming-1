#include <stdio.h>


int double_factorial(int n){
    if(n == 1 || n == 0){
        return 1;
    }else{
        return n * double_factorial(n - 2);
    }
}

int main(void){
    int input;
    scanf("%d", &input);
    printf("double_factorial(%d) = %d" , input ,double_factorial(input));

    return 0;
}
