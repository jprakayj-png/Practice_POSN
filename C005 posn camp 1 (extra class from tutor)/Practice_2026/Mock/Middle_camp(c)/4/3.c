#include <stdio.h>

int main(void){
    int total = 2 , show = 0 ;
    for (int i = 0 ; i < 6 ; i++){
        switch(i % 3){
            case 0 :
                total += i + 1 ;
                break ;
            case 1 :
                total = total * 2 - i ;
                continue ;
            default :
                total -= i * 2 ;
        }
        if (total < 0){
            total = -total ;
        }
        printf("%d " , total) ;
        show++ ;
    }
    printf("%d\n" , show) ;
    return 0 ;
}