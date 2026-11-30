#include <bits/stdc++.h>
using namespace std ;

vector<vector<char>>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m , q ;
    cin >> n >> m >> q ;
    v.resize(n+1,vector<char>(m+1)) ;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            cin >> v[i][j] ;
        }
    }
    while(q--){
        string pos ;
        cin >> pos ;
        int r = pos[0] - 'A' + 1 ;
        int c = 0 ;
        if (pos.size() == 3){
            c = (pos[1] - '0') * 10 + (pos[2] - '0') ;
        }
        else {
            c = pos[1] - '0' ;
        }
        if (r < 1 || r > n || c < 1 || c > m){
            cout << "INVALID\n" ;
        }
        else if (v[r][c] == '#'){
            cout << "AISLE\n" ;
        }
        else if (v[r][c] == 'X'){
            cout << "TAKEN\n" ;
        }
        else {
            cout << "OK\n" ;
            v[r][c] = 'X' ;
        }
    }
    int reserve = 0 ;
    int path = 0 ;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            cout << v[i][j] ;
            if (v[i][j] == 'X'){
                reserve++ ;
            }
            else if (v[i][j] == '#'){
                path++ ;
            }
        }
        cout << "\n" ;
    }
    cout << (n * m) - reserve - path << "\n" ;
    return 0 ;
}