#include <stdio.h>

int A[10][10] ;

void show(int M[10][10]){
    int x , y ;
    int sum = 0 ;
    for (x = 0 ; x < 10 ; x++){
        for (y = 0 ; y < 10 ; y++){
            if (y > x){
                sum = sum + M[y][x] ;
            }
        }
    }
    printf("Data = %d",sum) ;
}

int main(void) {
    int x , y ;
    for (y = 0 ; y < 10 ; y++){
        for (x = 0 ; x < 10 ; x++){
            A[y][x] = x + y ;
        }
    }
    show(A) ;
    return 0 ;
}