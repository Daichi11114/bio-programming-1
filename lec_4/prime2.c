#include <stdio.h>
#include <math.h>

int main(void){
    int j, detector = 0, count = 0, p[100000] = {};
    for(j = 0; j < 200000; j++){
        detector = 0;
        if(j < 2){
            detector = 1;
        }else{
            for(int i = 2; i <= sqrt(j); i++){
                if(j % i == 0){
                 detector = 1;
                    break;
                }
                }
        }
        if(detector == 0){
            p[count] = j;
            count++;
        }
    }
        printf("素数を示します。\n");
        for(int i = 0; i < count; i++){
        printf("%d ", p[i]);
        }
    return 0;
}