#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n , m ;
    cin >> n >> m ;
    //vector<pair<int,pair<int,int>>>edge ;
    vector<tuple<int,int,int>>edge ;

    for (int i = 0 ; i < m ; i++){
        int u , v , w ;
        cin >> u >> v >> w ;
        edge.push_back({w,u,v}) ;
    }

    sort(edge.begin(),edge.end()) ;

    for (int i = 0 ; i < m ; i++){
        auto [u,v,w] = edge[i] ;
        cout << u << " " << v << " " << w << "\n" ;
    }
}