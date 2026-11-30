#include <stdio.h>

int A[] = {} ;
char ch = 'A' ;

int main(void){
    for (int i = 1 ; i < 10 ; i++){
        A[i] = i * 2 ;
    }
    for (int i = 0 ; i < 10 ; i++){
        printf("%d " , A[i]) ;
    }
    printf("\n") ;
    for (int i = 0  ; i < 10 ; i++){
        A[10-i] = A[i] ;
        if ((i % 3 == 0) || (i % 5 == 0)){
            printf("%d %c\n" , A[i] , ch + A[i]) ;
        }
    }
    return 0 ;
}