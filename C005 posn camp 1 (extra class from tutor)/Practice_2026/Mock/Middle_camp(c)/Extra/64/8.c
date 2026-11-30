#include <stdio.h>
int A[] = {2,6,8,10,12} ;
int B[] = {9,7,5,3,1} ;

int x , y ;
int main(void){
    x = 5 ; 
    y = x + 12 % 4 ;
    for (int i = 0 ; i < y ; i++){
        if(((A[i] * B[i]) % 5 == 0)){
            printf("%d %d " , A[i] , B[i]) ;
        }
    }
    return 0 ;
}