#include <stdio.h>

int A[20] ;
int *p ;
int sum = 0 ;

int main(void){
    for (int i = 0 ; i <= 19 ; i++)
        A[i] = 9 + (i*3+2*4+6*i) % 20 ;
    p = A ;
    for (int k = 1 ; k <= 5 ; k++){
        p++ ;
        printf("%d " , *p) ;
        p++ ;
        sum = sum + *p ;
    }
    printf("\nSum = %d" , sum) ;
    return 0 ;
}