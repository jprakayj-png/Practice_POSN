#include <bits/stdc++.h>
using namespace std ;

const int N = 1e3 + 10 ;
int adj[N][N] ; // default : all space = 0 

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n >> m ;
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        // connected = 1 
        adj[u][v] = 1 ;
        adj[v][u] = 1 ; // undirected 
    }

    // check the adj matrix
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            cout << adj[i][j] << " " ;
        }
        cout << "\n" ;
    }

}