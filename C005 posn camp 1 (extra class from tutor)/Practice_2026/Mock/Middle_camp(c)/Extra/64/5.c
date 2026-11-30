#include <stdio.h>

char str[] = "Kin_KFC_R_ROD_DEE" ;
int x , y = 0 ;
char ch = 'E' ;
int main(void){
    for (x = 0 ; x <= 10 ; x++){
        ch = ch + x ;
        for (int i = 0 ; i < 16 ; i++){
            if (ch == str[i])
                printf("%c ") ;
        }
    }
    return 0 ;
}