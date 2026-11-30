#include <bits/stdc++.h>
using namespace std ;

vector<vector<int>>v ;
vector<vector<int>>b ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    v.resize(n,vector<int>(n)) ;
    b.resize(n,vector<int>(n)) ;
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            cin >> v[i][j] ;
        }
    }
    int main_dia = 0 , sec_dia = 0 ;
    for (int i = 0 ; i < n ; i++){
        main_dia += v[i][i] ;
    }
    for (int i = 0 ; i < n ; i++){
        sec_dia += v[n-1-i][i] ;
    }
    cout << main_dia << "\n" ;
    cout << sec_dia << "\n" ;
    bool sym = 1 ;
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            if (v[i][j] != v[j][i]){
                sym = 0 ;
                break ;
            }
        }
    }
    if (sym){
        cout << "Symmetric\n" ;
    }
    else {
        cout << "Not Symmetric\n" ;
    }
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            b[i][j] = v[i][j] + v[j][i] ;
        }
    }

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            cout << b[i][j] << " " ;
        }
        cout << "\n" ;
    }

    return 0 ;
}