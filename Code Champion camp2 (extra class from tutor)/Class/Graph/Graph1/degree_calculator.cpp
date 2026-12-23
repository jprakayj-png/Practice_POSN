#include <bits/stdc++.h>
using namespace std ;

const int N = 1e3 + 10 ;
vector<pair<int,int>>adj[N] ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;

    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        adj[u].push_back({v,w}) ;
    }

    for (int i = 1 ; i <= n ; i++){
        int sum_in = 0 , sum_out = 0 ;
        int ct_in = 0 , ct_out = 0 ;
        cout << i << ": " ;
        for (int j = 1 ; j <= n ; j++){
            // out-degree : point out from node 
            if (i == j){
                for (auto a : adj[i]){
                    ct_out++ ;
                    sum_in += a.second ;
                }
            }
            // in-degree : point into node
            else {
                for (auto a : adj[j]){
                    if (a.first == i){
                        ct_in++ ;
                        sum_out += a.second ;
                    }
                }
            }
        }
        cout << ct_in << " " << ct_out << " " << sum_in << " " << sum_out << "\n" ;
    }
    return 0 ;
}