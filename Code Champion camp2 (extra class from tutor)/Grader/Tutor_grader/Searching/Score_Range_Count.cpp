#include <bits/stdc++.h>
using namespace std ;

vector<long long>v ;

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
        long long l , r ;
        cin >> l >> r ;
        int idl = lower_bound(v.begin(),v.end(),l) - v.begin() ;
        int idr = upper_bound(v.begin(),v.end(),r) - v.begin() ;
        cout << idr - idl << "\n" ;
    }
    return 0 ;
}