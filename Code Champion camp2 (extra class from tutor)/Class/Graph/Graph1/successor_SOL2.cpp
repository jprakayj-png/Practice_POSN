#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;

    vector<vector<int>>adj(n+1,vector<int>(m+1)) ;

    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        adj[u][v] = w ;
    }

    for (int i = 1 ; i <= n ; i++){
        int ct = 0 ; 
        cout << i << ": " ;
        for (int j = 1 ; j <= n ; j++){
            if (adj[i][j]){
                ct++ ;
                cout << j << " " ;
            }
        }
        if (ct == 0){
            cout << -1 << " " ;
        }
        cout << "\n" ;
    }
}