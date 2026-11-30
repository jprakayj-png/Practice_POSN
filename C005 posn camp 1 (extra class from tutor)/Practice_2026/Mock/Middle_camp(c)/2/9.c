#include <stdio.h>

void rotate(int *p , int n){
    int first = *p ;
    for (int i = 1 ; i < n ; i++){
        p[i-1] = p[i] ;
    }
    p[n-1] = first ;
}

int main(void){
    int a[] = {1,2,3,4,5,6} ;

    rotate(a+1,4) ;
    for (int i = 0 ; i < 6 ; i++){
        printf("%d " , a[i]) ;
    }
    printf("\n") ;
    int *p = a+4 ;
    printf("%d\n" , *p) ;
    
    *(p-2) += *p ;
    for (int i = 0 ; i < 6 ; i++){
        printf("%d " , a[i]) ;
    }

    printf("%td\n" , p-a) ;
    return 0 ;
}