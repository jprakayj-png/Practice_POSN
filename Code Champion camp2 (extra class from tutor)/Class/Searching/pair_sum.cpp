#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    vector<int>v ;
    int n , q ;
    cin >> n >> q ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    sort(v.begin(),v.end()) ;
    while(q--){
        int x ;
        bool f = false ;
        cin >> x ;
        for (int i = 0 ; i < n ; i++){
            int tar = x - v[i] ;
            if (tar != v[i] && binary_search(v.begin(),v.end(),tar)){
                f = true ;
                break ;
            }
        }
        if (f){
            cout << "YES\n" ;
        }
        else {
            cout << "NO\n" ;
        }
    }
    return 0 ;
}