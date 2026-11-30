#include <bits/stdc++.h>
using namespace std ;

vector<vector<long long>>v ;
vector<vector<long long>>a ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    
    long long n , m ;
    cin >> n >> m ;
    v.resize(n,vector<long long>(m)) ;
    a.resize(m,vector<long long>(n)) ;

    for (long long i = 0 ; i < n ; i++){
        for (long long j = 0 ; j < m ; j++){
            cin >> v[i][j] ;
            a[j][i] = v[i][j] ;
        }
    }

    for (long long i = 0 ; i < m ; i++){
        for (long long j = 0 ; j < n ; j++){
            cout << a[i][j] << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}