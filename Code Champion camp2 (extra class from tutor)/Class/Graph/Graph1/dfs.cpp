#include <bits/stdc++.h>
using namespace std ;

const int N = 1e5+10 ;
bool flag[N] ;
vector<int>adj[N] ;

void dfs(int u) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;    

    int n , m , s , t ;
    cin >> n >> m >> s >> t ;

    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
    }
    
    dfs(s) ;
    
    if (flag[t]){
        cout << "YES\n" ;
    }
    else {
        cout << "NO\n" ;
    }
    
    return 0 ;
}

void dfs(int u){
    flag[u] = 1 ;
    for (int v : adj[u]){
        if (!flag[v]){
            dfs(v) ;
        }
    }
}