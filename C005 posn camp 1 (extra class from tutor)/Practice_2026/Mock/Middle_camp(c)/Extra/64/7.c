#include <stdio.h>
int x , y , ch = 0 ;
int ct = 0 ;
int main(void){
    for (x = 1 ; x <= 100 ; x++){
        if(((x % 3) == 0) || ((x % 5) == 0)){
            printf("X before : %d " , x) ;
            x++ ;
            printf("X after : %d " , x) ;
            printf("ch before : %d " , ch) ;
            ch = ch + x ;
            ch = ch % 24 ;
            printf("ch after : %d " , ch) ;
            if ((x % 5) == 0){
                printf("print %c " , 'A' + ch) ;
            }
            printf("\n") ;
        }
        ct++ ;
    }
    printf("All loop is %d\n" , ct) ;
    return 0 ;
}