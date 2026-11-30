#include <bits/stdc++.h>
using namespace std ;

vector<vector<long long>>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n , m , q ;
    cin >> n >> m >> q ;
    v.resize(n+1,vector<long long>(m+1)) ;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            cin >> v[i][j] ;
        }
    }
    while(q--){
        int o ;
        cin >> o ;
        int r = 0 , c = 0 , x = 0 , y = 0 ;
        switch(o){
            case 1 :
                cin >> r >> x ;
                for (int c = 1 ; c <= m ; c++){
                    v[r][c] += x ; 
                }
                break ;
            case 2 :
                cin >> c >> x ;
                for (int r = 1 ; r <= n ; r++){
                    v[r][c] *= x ;
                }
                break ;
            case 3 :
                cin >> r ;
                for (int i = 1 ; i <= m / 2 ; i++){
                    swap(v[r][i] , v[r][m-i+1]) ;
                }
                break ;
            case 4 :
                cin >> x >> y ;
                cout << v[x][y] << "\n" ;
                break ;
        }
    }
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            cout << v[i][j] << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}