#include <stdio.h>

char str[] = {'b' , 'r' , 'o' , 'h' , 'o' , 'g' , 'd' , 'i' , 'd' ,'i' , 'd' , 'o' ,
'e' , 'o' , 'e' , 't' , 'h' , 'n' , 'o' , 'a' , 'c' , 'a' , 't' , 'o' , 't' , 'o'} ;

int main(void){
    int i , j ;
    int c = 1 ;
    int sum = 0 ;
    for (i = 0 ; i < 18 ; i++){
        for (j = 0 ; j < 25 ; j++){
            c = i + j ;
            if (c % 5 == 0 || c % 7 == 0){
                printf("i = %d j = %d \n" , i , j) ;
                c++ ;
                sum = sum + c ;
                printf("C & sum right now : %d %d\n" , c , sum) ;
            }
        }
        sum = sum % 26 ;
        if (i % 8 != 0){
            printf("%c\n" , str[sum]) ;
        }
        printf("End loop %d \n-------------\n", i + 1) ;
    }
    return 0 ;
}