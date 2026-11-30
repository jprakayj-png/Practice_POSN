#include <stdio.h>
char A[20] ;

int i = 0 ;
char *p , ch = 'K' ;

int main(void){
    for (int x = 0 ; x < 30 ; x = x + 2){
        A[i] = 'A' + ((('Z' - ch) + x) % 25) ;
        i = i + 1 ;
    }
    printf("%s\n" , A) ; 
    p = A ;
    p++ ;
    p = p + 3 ;
    printf(" %c\n" , *p+1) ;
    p = p + 7 ;
    printf(" %c\n" , *p) ;
    p = p - 5 ;
    printf(" %c\n" , *p) ;
    p-- ;
    printf(" %c\n" , *p) ;
    return 0 ;
}