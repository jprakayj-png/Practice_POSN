#include <bits/stdc++.h>
using namespace std ;

const int N = 2e5 + 10 ;
int cnt ;
string v[N] ;
vector<int>adj[N] ;
vector<pair<string,int>>name ;
bool flag[N] ;

void dfs(int u){
    flag[u] = 1 ;
    cnt++ ;
    for (int v : adj[u]){
        if (!flag[v]){
            dfs(v) ;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n >> m ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
        
    }
    for (int i = 0 ; i < m ; i++){
        int u , v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;   
    }

    for (int i = 1 ; i <= n ; i++){
        if (!flag[i]){
            cnt = 0 ;
            dfs(i) ;
            name.push_back({v[i-1] , cnt}) ;
        }
    }

    sort(name.begin(),name.end()) ;
    cout << name.size() << "\n" ;

    for (auto n : name){
        cout << n.first << " " << n.second << "\n" ;
    }

    return 0 ;
}