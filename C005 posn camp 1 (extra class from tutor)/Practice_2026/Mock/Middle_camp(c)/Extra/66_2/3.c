#include <stdio.h>

char con_char(int x){
    char ch = 'A' ;
    int m = (5 + x) % 26 ;
    x = x + 1 ;
    ch = ch + m ;

    if ((m % 7) == 0){
        printf("%d " , m) ;
        return ch ;
    }
    con_char(x) ;
}

int main(void){
    for (int x = 5 ; x <= 25 ; x = x + 5){
        printf("Output ch = %c\n" , con_char(x)) ;
    }
    return 0;
}