#include <bits/stdc++.h>
using namespace std ;

const int N = 2e5 + 10 ;
vector<int>adj[N] ;
vector<int>dist ;
vector<int>startlist ;
int n , m , k ;

void bfs(vector<int>&startlist) {
    queue<int>q ;
    for (int start : startlist){
        dist[start] = 0 ;
        q.push(start) ;
    }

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

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> m >> k ;
    for (int i = 0 ; i < k ; i++){
        int x ;
        cin >> x ;
        startlist.push_back(x) ;
    }
    dist.resize(n,-1) ;
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;
    }

    bfs(startlist) ;

    int q ;
    cin >> q ;
    for (int i = 0 ; i < q ; i++){
        int x ;
        cin >> x ;
        cout << dist[x] << "\n" ;
    }
    return 0 ;
}