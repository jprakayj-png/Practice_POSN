#include <stdio.h>

int main(void){
    int a = 13 , b = 6 ;
    int x = (a & b) + (a ^ b) ;
    int p = x << 1 ;
    int q = (a | b) ;
    printf("%d %d " , p , q) ;
    int y = (x << 1) - (a | b) ; 
    
    printf("%d %d\n" , x , y) ;
    return 0 ;
}