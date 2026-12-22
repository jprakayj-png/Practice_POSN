#include <bits/stdc++.h>
using namespace std ;

const int N = 1e3 + 10 ;
int adj[N][N] ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n >> m ;
    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        // due to be a weight graph the value inside adj if connected = w
        adj[u][v] = w ; 
        adj[v][u] = w ;
    }

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            cout << adj[i][j] << " " ;
        }
        cout << "\n" ;
    }

    // check whether the 2 nodes are connected 
    if (adj[2][1] != 0){
        cout << "Connected\n" ;
    }
    else {
        cout << "Not connected\n" ;
    }

    //check which node is connected from the node we want to find
    for (int i =  0 ; i < n ; i++){
        if (adj[2][i] != 0){
            cout << i << " " ;
        }
    }
    cout << "\n" ;
    return 0 ;
}