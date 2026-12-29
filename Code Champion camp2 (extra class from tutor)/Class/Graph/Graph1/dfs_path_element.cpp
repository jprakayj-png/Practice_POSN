#include <bits/stdc++.h>
using namespace std ;

int n , m , s , e ;
const int N = 1e5 + 10 ;
vector<int>adj[N] ;
bool fl[N] ;
vector<int>past ;
vector<int>ans ;

void dfs(int u) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    cin >> n >> m >> s >> e ;
    past.resize(n+1,-1) ;

    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;
    }

    dfs(s) ;

    if (fl[e]){
        cout << "YES\n" ;
        
        int k = e ;

        while(past[k] != -1){
            ans.push_back(k) ;
            k = past[k] ;
        }
        ans.push_back(k) ;
        reverse(ans.begin(),ans.end()) ;

        for (auto a : ans){
            cout << a << " " ;
        }
    }
    else {
        cout << "NO\n" ;
    }

    return 0 ;
}

void dfs(int u){
    fl[u] = 1 ;
    for (int v : adj[u]){
        if (!fl[v]){
            past[v] = u ;
            dfs(v) ;
        }
    }
}