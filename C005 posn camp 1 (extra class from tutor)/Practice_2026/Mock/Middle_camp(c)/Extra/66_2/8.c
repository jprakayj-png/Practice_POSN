#include <stdio.h>

char m[] = "I_LOVE_PHYSICS_555666" ;

int x = 2 , y = 5 , z = 9 ;

int main(void){
    for (int x = 0 ; x < 18 ; x++)
        if ((x % 4) == 0)
            m[x] = 'x' ;
        m[20-x] = 'K' ;
    printf("%s\n" , m) ;
    printf("%c\n" , m[x]) ;
    printf("%c\n" , m[y]) ;
    printf("%c\n" , m[z]) ;
    return 0 ;
}