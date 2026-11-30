#include <stdio.h>
int A[5][5] ;

int x , y , sum ;

int main(void){
    for (y = 0 ; y < 5 ; y++)
        for (x = 0 ; x < 5 ; x++)
            A[y][x] = (x*y+3) % 10 ;

    for (y = 0 ; y < 5 ; y++){
        for (x = 0 ; x < 5 ; x++){
            printf("%d " , A[y][x]) ;
        }
        printf("\n") ;
    }
    printf("-------------\n") ;
    for (x = 5 ; x > 0 ; x--)
        for (y = 0 ; y < 5 ; y++)
            A[x][y] = A[y][x] ;

    for (y = 0 ; y < 5 ; y++){
        for (x = 0 ; x < 5 ; x++){
            printf("%d " , A[y][x]) ;
        }
        printf("\n") ;
    }
    printf("-------------\n") ;

    for (y = 0 ; y < 5 ; y++){
        printf("%d " , A[y][y]) ;
        sum = sum + A[y][y] ;
    }
    printf("-----------\n") ;
    printf("SUM = %d\n" , sum) ;
    return 0 ;
}