#include <bits/stdc++.h>
using namespace std ;

const int N = 1e5 + 10 ;
int n , m ;
vector<int>adj[N] ;
vector<int>ans ;
int in[N] ;

void bfs() ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    
    cin >> n >> m ;
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        in[v]++ ;
    }

    bfs() ;

    if (ans.size() < n){
        cout << "IMPOSSIBLE\n" ;
    }
    else {
        for (auto a : ans){
            cout << a << " " ;
        }
    }

    return 0 ;

}

void bfs() {
    queue<int>q ;
    for (int i = 1 ; i <= n ; i++){
        if (!in[i]){
            q.push(i) ; 
        }
    }

    while(!q.empty()){
        int u = q.front() ;
        q.pop() ;
        ans.push_back(u) ;
        for (auto v : adj[u]){
            in[v]-- ;
            if (!in[v]){
                q.push(v) ;
            }
        }
    }
}