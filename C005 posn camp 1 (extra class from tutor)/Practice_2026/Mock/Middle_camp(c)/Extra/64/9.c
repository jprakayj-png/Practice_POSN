#include <stdio.h>
int A[] = {2,6,8,10,12} ;
int B[] = {9,7,5,3,1} ;

int x , y , data ;

int f_x(int ar[]) ;

int main(void){
    x = 5 ;
    y = x + 12 % 4 ;
    for (int i = 0 ; i < y ; i++){
        data = f_x(B) ;
        printf("OUTPUT = %d\n" , data) ;
    }
}

int f_x(int ar[]){
    int sum = 0 ;
    for (int i = 0 ; i < 5 ; i++){
        sum += ar[i] ;
        if (i > 2){
            B[i-1] = B[i] + 1 ;
            B[i] = A[i] ;
        }
    }
    return sum ;
}