#include <stdio.h>

void shift_row(int (**p)[3]){
    (*p)++ ;
}
int main(void){
    int a[3][3] = {
        {1,2,3} ,
        {4,5,6} ,
        {7,8,9} 
    } ;

    int (*p)[3] = a ;

    shift_row(&p) ;
    for (int j = 0 ; j < 3 ; j++){
        (*p)[j] += *(*(p-1) + (2 - j)) ;
    }
    int *q = *p + 1 ;
    *q += *(*(p+1)) ;
    p++ ;
    (*p)[2] -= *(*(p-1) + 1) ;

    for (int i = 0 ; i < 3 ; i++){
        for (int j = 0 ; j < 3 ; j++){
            printf("%d " , a[i][j]) ;
        }
    }
    printf("%td %td\n" , p-a , q - *(p-1)) ;
    return 0 ;
}