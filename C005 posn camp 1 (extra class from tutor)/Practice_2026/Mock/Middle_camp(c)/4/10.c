#include <stdio.h>

void step(char **p , char **q){
    char temp = **p ;
    **p = **q ;
    **q = temp ;
    (*p)++ ;
    (*q)++ ;
}

int main(void){
    char a[] = "alpha" ;
    char b[] = "beta" ;
    char *p = a + 1 ;
    char *q = b + 1 ;
    printf("%s %s %td %td\n" , a , b , p - a , q - b) ;
    
    step(&p,&q) ;
    printf("%s %s %td %td\n" , a , b , p - a , q - b) ;
    
    step(&p,&q) ;
    printf("%s %s %td %td\n" , a , b , p - a , q - b) ;
    return 0 ;
}