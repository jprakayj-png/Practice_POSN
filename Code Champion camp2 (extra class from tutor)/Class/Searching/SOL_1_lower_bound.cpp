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
        int idx = lower_bound(v.begin(),v.end(),tar) - v.begin() ;
        if (idx == n || v[idx] != tar){
            cout << -1 << "\n" ;
        }
        else {
            cout << idx << "\n" ;
        }
    }
    return 0 ;
}