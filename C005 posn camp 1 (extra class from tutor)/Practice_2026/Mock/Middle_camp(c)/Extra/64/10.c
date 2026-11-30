#include <stdio.h>

int A[] = {4,6,8,10,12} ;
int B[] = {13,7,5,3,1} ;

int x , y , k , data ;

char ch1 = 'A' ;
char ch2 = 'B' ;

int f_x(int ar[]) ;

int main(void){
    x = 5 ;
    y = x + 12 % 4 ;
    for (k = 0 ; k <= 2 ; k++){
        for (int i = 0 ; i < y ; i++){
            data = f_x(B) ;
            if (data >= 60){
                B[i] = A[i] * 2 ;
                data = (data - 1) % 9 ;
                B[i] = B[i] - 1 ;
                ch1 = ch2 ;
            }
            else {
                ch2 = ch1 + 1 ;
                data = data % 25 ;
                printf("%c ---> " , ch1) ;
                ch1 = ch1 + data ;
                printf("%c , B now is --> : " , ch1) ;
                for (int j = 0 ; j < 5 ; j++){
                    printf("%d " , B[j]) ;
                }
                ch1 = ch2 ;
                printf("\n") ;
            }
        }
        A[k] = B[k+1] ;
        B[k] = B[k] + 1 ;
    }
    return 0 ;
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