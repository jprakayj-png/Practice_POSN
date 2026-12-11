#include <bits/stdc++.h>
using namespace std ;

int p ;

bool is_ok(long long x){
    return x * x >= p ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    cin >> p ;
    long long l = 1 , r = 1e9 , ans = -1 ;
    
    while(l <= r){
        int mid = l + (r - l) / 2 ;
        if (is_ok(mid)){
            ans = mid ;
            r = mid - 1 ;
        }
        else {
            l = mid + 1 ;
        }
    }
    cout << ans << "\n" ;
    return 0 ;
}