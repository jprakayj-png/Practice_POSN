#include <bits/stdc++.h>
using namespace std ;

vector<vector<int>>a ;
vector<vector<int>>b ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    a.resize(n,vector<int>(n)) ;
    b.resize(n,vector<int>(n)) ;
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            cin >> a[i][j] ;
        }
    }
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            cin >> b[i][j] ;
        }
    }

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            int sum = 0 ;
            for (int k = 0 ; k < n ; k++){
                sum += a[i][k] * b[k][j] ;
            }
            cout << sum << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}