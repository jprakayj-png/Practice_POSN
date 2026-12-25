#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;

    set<int>adj[n+1] ;
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].insert(v) ;
        adj[v].insert(u) ;
    }
    int mx = 1 , p = 1 ;
    for (int i = 1 ; i <= n ; i++){
        cout << adj[i].size() << " " ;
        if (adj[i].size() > mx){
            mx = adj[i].size() ;
            p = i ;
        }
        if (adj[i].size() != 0){
            for (auto a : adj[i]){
                cout << a << " " ;
            }
        }
        cout << "\n" ;
    }
    cout << p << "\n" ;
    return 0 ;
}