#include <bits/stdc++.h>
using namespace std ;

const int N = 2e5 + 10 ;
vector<int>adj[N] ;
bool fl[N] ;

int n , m , s , t , q ;

void bfs(int x) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> m ;

    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
    }

    cin >> q ;
    while(q--){
        // reset flag
        for (int j = 0 ; j < n ; j++){
            fl[j] = 0 ;
        }
        cin >> s >> t ;
        bfs(s) ;

        if (fl[t]){
            cout << "YES\n" ;
        }
        else {
            cout << "NO\n" ;
        }
    }

    return 0 ;
}

void bfs(int x){
    queue<int>q ;
    fl[x] = 1 ;
    q.push(x) ;
    while(!q.empty()){
        int u = q.front() ;
        q.pop() ;
        for (auto v : adj[u]){
            if (!fl[v]){
                fl[v] = 1 ;
                q.push(v) ;
            }
        }
    }
}