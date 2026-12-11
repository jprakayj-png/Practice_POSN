#include <bits/stdc++.h>
using namespace std ;

map<long long,int>mp ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , q ;
    cin >> n >> q ;
    for (int i = 0  ; i < n ; i++){
        long long m ;
        cin >> m ;
        mp[m] = i ;
    }
    while(q--){
        long long k ;
        cin >> k ;
        if (mp.find(k) != mp.end()){
            cout << mp[k] << "\n" ;
        }
        else {
            cout << -1 << "\n" ;
        }
    }
    return 0 ;
}