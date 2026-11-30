#include <bits/stdc++.h>
using namespace std ;

vector<long long>sum ;
vector<long long>heavy ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n , q , s ;
    cin >> n >> q >> s ;
    sum.resize(n+1) ;
    heavy.resize(n+1) ;
    sum[0] = heavy[0] = 1 ;
    for (size_t i = 1 ; i <= n ; i++){
        long long x ;
        cin >> x ;
        sum[i] = sum[i-1] + x ;
        if (x >= s){
            heavy[i] = heavy[i-1] + 1 ;
        }
        else {
            heavy[i] = heavy[i-1] ;
        }
    }
    while(q--){
        long long l , r ;
        cin >> l >> r ;
        cout << sum[r] - sum[l-1] << " " ;
        cout << heavy[r] - heavy[l-1] << "\n" ;   
    }
    return 0 ;
}