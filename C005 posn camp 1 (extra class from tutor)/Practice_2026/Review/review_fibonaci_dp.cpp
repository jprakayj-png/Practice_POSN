#include <bits/stdc++.h>
using namespace std ;

vector<long long>v(100,-1) ;

long long fibo(int n){
    if (n <= 1){
        return 1 ;
    }
    if (v[n] != -1){
        return v[n] ;
    }
    return v[n] = fibo(n-1) + fibo(n-2) ;
}
int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int x ;
    cin >> x ;
    cout << fibo(x) << "\n" ;
    return 0 ;
}