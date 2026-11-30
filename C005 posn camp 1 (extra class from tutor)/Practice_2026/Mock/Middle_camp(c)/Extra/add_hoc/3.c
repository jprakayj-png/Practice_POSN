#include <stdio.h>

int main(){
    int x , y , t , sum = 0 ;
    int m = 5 ;
    for (x = 0 ; x < 6 ; x++){
        for (y = 2 ; y <= 8 ; y++){
            if ((x + y) % 4 == 0){
                m = x ;
            }
            sum = sum + m ;
            t = 2 * m + 3 ;
        }
    }
    printf("%d\n" , sum) ;
    printf("%d\n" , t) ;
    printf("%d\n" , sum + t) ;
    return 0 ;
}