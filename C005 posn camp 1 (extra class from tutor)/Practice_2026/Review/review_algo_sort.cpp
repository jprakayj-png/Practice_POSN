#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int arr[] = {4 , 2 , 3 , 1 , 5} ;
    int n = sizeof(arr) / sizeof(arr[0]) ;
    sort(arr , arr + n) ;
    for (auto i : arr){
        cout << i << " " ;
    }
    return 0 ;
}