#include <stdio.h>

int y , x , sum = 0 ;

int main(void){
    for (x = 3 ; x < 10 ; x++){
        y = 3 * x - 5 ;
        printf("y = %d\n") ;
        sum += y ;
    }
    printf("Sum of y is : %d\n" , sum) ;
    return 0 ;
}