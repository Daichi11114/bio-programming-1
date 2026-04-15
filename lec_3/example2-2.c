#include <stdio.h>
int main(void){
    int x = 10; 
    x = (x + 23)/2;
    int y = x % 3;

    printf("y = %d\n", y);

    return 0;
}