#include <stdio.h>

int f(int n , int *acc){
    if (n <= 1){
        *acc += n ;
        return n + 1 ;
    }
    int first = f(n / 2 , acc) ;
    *acc += first ;
    int m = f(n-2,acc) + first ;
    printf("%d : %d %d %d\n" , n , first , *acc , m) ;
    return m ;
}
int main(void){
    int acc = 0 ;
    int answer = f(6, &acc) ;
    printf("%d %d\n" , answer , acc) ;
    return 0 ;
}