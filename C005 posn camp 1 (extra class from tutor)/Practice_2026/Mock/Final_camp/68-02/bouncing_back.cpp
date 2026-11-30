#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;

    vector<vector<int>>v(n+1,vector<int>(m+1,0)) ;

    int x = 1 , y = 1 ;
    int dx = 1 , dy = 1 ;
    int total = 0 ;
    do {
        v[x][y]++ ;
        total++ ;
        x += dx ;
        y += dy ;

        if (x == 1 || x == n){
            dx = -dx ;
        }
        if (y == 1 || y == m){
            dy = -dy ;
        }

    } while(!((x == 1 && y == 1) || (x == 1 && y == m) || (x == n && y == 1) || (x == n && y == m))) ;

    int overlap = 0 ;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            if (v[i][j] > 1){
                overlap++ ;
            }
        }
    }

    cout << total << " " << overlap << "\n" ;
    return 0 ;
}