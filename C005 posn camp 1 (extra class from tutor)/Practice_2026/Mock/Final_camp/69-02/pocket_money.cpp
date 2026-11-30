#include <bits/stdc++.h>
using namespace std ;

#define ll long long  

vector<ll>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    ll n , get , borrow = 0 ;
    cin >> n >> get ;
    v.resize(n+1) ;
    v[0] = 0 ;
    for (size_t i = 1 ; i <= n ; i++){
        ll use ;
        cin >> use ;
        ll l = v[i-1] + get - use ;
        if (l < 0){
            borrow++ ;
            v[i] = 0 ;
        }
        else {
            v[i] = l ;
        }
    }
    cout << v[n] << " " << borrow << "\n" ;
    return 0 ;
}