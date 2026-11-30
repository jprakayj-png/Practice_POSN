#include <stdio.h>

int arr[] = {1,5,2,4,6,7,9,3} ;

int main() {
    for (int i = 1 ; i < 8 ; i++){
        int k = i ;
        for (int j = i + 1 ; j < 8 ; j++){
            if (arr[j] < arr[k]){
                k = j ;
            }
        }
        int t = arr[i] ;
        arr[i] = arr[k] ;
        arr[k] = t ;
        for (int i = 0 ; i < 8 ; i++){
            printf("%d " , arr[i]) ;
        }
        printf("\n") ;
    }
    for (int i = 0 ; i < 8 ; i++){
        printf("%d " , arr[i]) ;
    }
    return 0 ;
}