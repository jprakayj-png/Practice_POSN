#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    char c ;
    cin >> c ;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= n-i ; j++){
            cout << " " ;
        }
        for (int j = 1 ; j < 2 * i ; j++){
            cout << c ;
        }
        cout << "\n" ;
    }
    return 0 ;
}