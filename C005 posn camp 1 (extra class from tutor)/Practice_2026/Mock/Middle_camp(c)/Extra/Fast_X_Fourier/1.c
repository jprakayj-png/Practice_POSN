#include <stdio.h>

int main() {
    for (int i = 2 ; i <=  6 ; i++){
        for (int j = 20 ; j >= 0 ; j -= 3){
            if ((i + j) % 2){
                printf(" ") ;
            }
            else {
                printf("*") ;
            }
        }
        printf("\n") ;
    }
    return 0 ;
}