#include <bits/stdc++.h>
using namespace std ;

int m ;
long long n ;
vector<int>v(m) ;

bool ok(long long x){
    long long t = 0 ;
    for (int i = 0 ; i < m ; i++){
        t += x / v[i] ;
    }
    return t >= n ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    cin >> m >> n ;
    v.resize(m) ;    

    for (int i = 0 ; i < m ; i++){
        cin >> v[i] ;
    }

    long long l = 1 , r = n * v[0];
    long long ans = -1 ;

    while(l <= r){
        long long mid = l + (r - l) / 2 ;
        if (ok(mid)){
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