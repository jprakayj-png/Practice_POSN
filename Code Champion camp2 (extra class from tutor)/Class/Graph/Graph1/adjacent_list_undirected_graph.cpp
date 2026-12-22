#include <bits/stdc++.h>
using namespace std ;

const int N = 1e5 + 10 ;
vector<int>adj[N] ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;

    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ; // undirected
    }

    // check adjacent list
    for (int i = 0 ; i < n ; i++){
        for (auto a : adj[i]){
            cout << a << " "  ;
        }
        cout << "\n" ;
    }

    // track edge of 2 nodes we want to know whether connect or not 
    bool found = false ;
    for (int x : adj[2]){
        if (x == 1){
            found = true ;
            break ;
        }
    }
    if (found){
        cout << "Connected\n" ;
    }
    else {
        cout << "Not Connected\n" ;
    }

    // check which node are connected from the node we want to find
    for (int x : adj[2]){
        cout << x << " " ;
    }
    cout << "\n" ;
    return 0 ;
}