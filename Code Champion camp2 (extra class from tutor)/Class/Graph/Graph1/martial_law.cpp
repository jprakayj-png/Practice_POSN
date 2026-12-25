#include <bits/stdc++.h>
using namespace std ;

const int N = (2 * 1e5) + 10 ;
bool flag[N] ;
vector<int>adj[N] ;

void dfs(int u) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;    
    int n , m ;
    cin >> n >> m ;
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;
    }

    int ct ;
    cin >> ct ;
    for (int i = 0 ; i < ct ; i++){
        int x ;
        cin >> x ;
        flag[x] = 1 ;
    }
    
    dfs(1) ;

    if (flag[n]){
        cout << "YES\n" ;
    }
    else {
        cout << "NO\n" ;
    }
    return 0 ;
}

void dfs(int u){
    flag[u] = 1 ;
    for (auto v : adj[u]){
        if (!flag[v]){
            dfs(v) ;
        }
    }
}

