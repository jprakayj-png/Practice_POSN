#include <bits/stdc++.h>
using namespace std ;

map<vector<pair<int,int>>,int>mp ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int l , q ;
    cin >> l >> q ;
    
    for (int i = 0 ; i < l ; i++){
        int n ;
        cin >> n ;
        vector<pair<int,int>>edge1 ;
        for (int j = 1 ; j < n ; j++){
            int u , v ;
            cin >> u >> v ;
            if (u > v){
                swap(u,v) ;
            }
            edge1.push_back({u,v}) ;
        }
        sort(edge1.begin(),edge1.end()) ;
        mp[edge1]++ ;
    }

    for (int i = 0 ; i < q ; i++){ 
        int n ;
        cin >> n ;
        vector<pair<int,int>>edge2 ;
        for (int j = 1 ; j < n ; j++){
            int u , v ;
            cin >> u >> v ;
            if (u > v){
                swap(u,v) ; 
            }
            edge2.push_back({u,v}) ;
        }
        sort(edge2.begin(),edge2.end()) ;
        cout << mp[edge2] << "\n" ;
    }

    return 0 ;
}