#include <bits/stdc++.h>
using namespace std ;

const int N = 1e5 + 10 ;
vector<pair<int,int>>adj[N] ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;
    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        adj[u].push_back({v,w}) ;
        adj[v].push_back({u,w}) ; // undirected
    }

    for (int i = 0 ; i < n ; i++){
        for (auto a : adj[i]){
            cout << "{" << a.first << "," << a.second << "} " ;
        }
        cout << "\n" ;
    }

    // check edge of 2 nodes connected or not

    // pattern 1 of coding check 
    bool found = 0 ;
    for (pair<int,int>x : adj[2]){
        if (x.first == 1){
            found = 1 ;
            break ;
        }
    }

    /*
    // pattern 2 of coding check
    bool found = 0 ;
    for (auto [n,w] : adj[2]){
        if (n == 1){
            found = 1 ;
            break ;
        }
    }
    */

    if (found){
        cout << "Connected\n" ;
    }
    else {
        cout << "Not Connected\n" ;
    }

    // check which node are connected 
    for (pair<int,int>x : adj[2]){
        cout << x.first << " " ;
    }
    /*
    for (auto [n,w] : adj[2]){
        cout << n << " " ;
    }
    */
    return 0 ;
}