#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;
int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , q ;
    cin >> n >> q ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    sort(v.begin(),v.end()) ;
    while(q--){
        int tar ;
        cin >> tar ;
        bool f = binary_search(v.begin(),v.end(),tar) ;
        if (f){
            int idx = lower_bound(v.begin(),v.end(),tar) - v.begin() ;
            cout << idx << "\n" ;
        }
        else {
            cout << -1 << "\n" ;
        } 
    }
    return 0 ; 
}