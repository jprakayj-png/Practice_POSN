#include <stdio.h>

char st1[] = "ILOVECOMPUTER" ;
char st2[] = {'K' , 'M' , 'I' , 'T' , 'L' , '1' , '2' , '3'} ;

int x , y ;
char *p1 , *p2 ;

int main(void){
    p1 = st1 ;
    p2 = st2 + 3 ;
    for (x = 2 ; x <= 4 ; x++){
        p1++ ;
        p2++ ;
        printf("%c %c " , *p2 , *p1) ;
        p1+x ;
        printf("%c\n" , *p1) ;
    }
    return 0 ;
}