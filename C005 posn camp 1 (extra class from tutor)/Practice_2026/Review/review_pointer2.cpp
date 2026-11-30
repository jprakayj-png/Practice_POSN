#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int arr[] = {10,20,30,40,50} ;
    int *p = arr ;
    for (int i = 0 ; i < 4 ; i++){
        cout << *(p+i) << " " ;
    }
    cout << "\n" ;
    int *q = arr + 1 ;
    for (int i = 0 ; i < 4 ; i++){
        cout << *(q+i) << " " ;
    }
    cout << "\n" ;
    return 0 ;
}