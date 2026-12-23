#include <bits/stdc++.h>
using namespace std ;


int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n >> m ;
    vector<pair<int,int>>adj[n+1] ;
    
    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        adj[u].push_back({v,w}) ;
    }

    for (int i = 1 ; i <= n ; i++){
        cout << i << ": " ;
        if (!adj[i].empty()){
            sort(adj[i].begin(),adj[i].end()) ;
            for (auto a : adj[i]){
                cout << a.first << " " ;
            }
            cout << "\n" ;
        }
        else {
            cout << -1 << "\n" ;
        }
    }
    return 0 ;
}