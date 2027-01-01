#include <bits/stdc++.h>
using namespace std ;

const int N = 2e5 + 10 ;
int n , m ;
vector<int>adj[N] ;
vector<int>dist ;

void bfs(int s) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    cin >> n >> m ;
    dist.resize(n+1,-1) ;
    
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;
    }

    bfs(1) ;

    for (int i = 1 ; i <= n ; i++){
        cout << dist[i] << " " ;
    }

    return 0 ;
}

void bfs(int s){
    queue<int>q ;
    dist[s] = 0 ;
    q.push(s) ;
    while(!q.empty()){
        int u = q.front() ;
        q.pop() ;
        for (auto v : adj[u]){
            if (dist[v] == -1){
                dist[v] = dist[u] + 1 ;
                q.push(v) ;
            }
        }
    }
}