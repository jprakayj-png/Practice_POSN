#include <stdio.h>

int main(){
    int x = 2 , y = -1 , sum = 0 , m ;
    for (m = -2 ; m < 22 ; m++){
        sum = sum + x ;
        if ((m % 5) == 2){
            x = m ;
        }
    }
    printf("%d\n" , sum) ;
    return 0 ;
}