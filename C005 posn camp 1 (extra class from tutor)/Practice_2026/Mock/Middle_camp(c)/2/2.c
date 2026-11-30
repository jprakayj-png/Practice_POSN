#include <stdio.h>

int main(void) {
    int a = 2 , b = 5 , c = 0 ;
    
    if (a > 3 && b++ > 5){
        c += 10 ;
    }
    printf("%d %d %d\n" , a , b , c) ;
    
    if (a++ == 3 || ++b > 10){
        c += 20 ;
    }
    printf("%d %d %d\n" , a , b , c) ;
    
    c += a + b ;
    printf("%d %d %d\n" , a , b , c) ;
    
    return 0 ;
}