#include <stdio.h>

int main(void){
    int total = 1 ;

    for (int i = 1 ; i <= 4 ; i++){
        for (int j = 0 ; j <= i ; j++){
            if ((i + j) % 2 == 0){
                total += i - j ;
                printf("%d " , total) ;
            }
            else {
                total -= j ;
                printf("%d " , total) ;
            }
        }
        if ( total % 3 == 0){
            total /= 3 ;
            printf("%d " , total) ;
        }
        printf("%d\n" , total) ;
    }
    printf("\n") ;
    return 0 ;
}