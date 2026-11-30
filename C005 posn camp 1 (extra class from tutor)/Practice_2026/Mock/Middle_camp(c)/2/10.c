#include <stdio.h>

void skip(char **p){
    (*p) += 2 ;
}

int main(void){
    char s[] = "pointer" ;
    char *p = s ;
    printf("%s %s %td\n" , s , p , p-s) ;
    skip(&p) ;
    printf("%s %s %td\n" , s , p , p-s) ;
    p[1] = 'X' ;
    printf("%s %s %td\n" , s , p , p-s) ;
    *(p+3) = *(p-1) ;
    printf("%s %s %td\n" , s , p , p-s) ;
    return 0 ;
}