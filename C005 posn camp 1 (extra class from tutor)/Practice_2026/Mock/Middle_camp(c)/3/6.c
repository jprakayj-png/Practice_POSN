#include <stdio.h>

void transform(int (*p)[3] , int rows){
    for (int i = 0 ; i < rows ; i++){
        int *q = *(p + i) ;
        for (int j = 0 ; j < 3 ; j++){
            *(q + j) += (i + 1) * (j + 1) ;
        }
    }
}

int main(void){
    int a[2][3] = {
        {1,2,3} ,
        {4,5,6}
    } ;
    transform(a,2) ;
    
    int (*p)[3] = a ;
    int x = *(*(p+1) + 2) ;
    *(*p + 1) += x ;
    p++ ;
    (*p)[0] += *(*(p-1) + 2) ;
    *(*p + 1) += x ;
    p++ ;
    (*p)[0] += *(*(p-1) + 2) ;

    for (int i = 0 ; i < 2 ; i++){
        for (int j = 0 ; j < 3 ; j++){
            printf("%d " , a[i][j]) ;
        }
    }
    printf("%td\n" , p-a) ;
    return 0 ;
}