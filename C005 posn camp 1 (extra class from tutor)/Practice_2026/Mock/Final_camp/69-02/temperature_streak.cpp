#include <bits/stdc++.h>
using namespace std ;

vector<long long>v ;
long long sum = 0 ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n ;
    cin >> n ;
    v.resize(n+1) ;
    v[0] = INT_MIN ;
    for (int i = 1 ; i <= n ; i++){
        cin >> v[i] ;
        sum += v[i] ;
    }
    long long avg = sum / n ;
    long long hot = 0 ;
    for (int i = 1 ; i <= n ; i++){
        if (v[i] > avg){
            hot++ ;
        }
    }
    long long scope = 0 , mx = 1 ;
    for (int i = 1 ; i <= n ; i++){
        if (v[i] > v[i-1]){
            scope++ ;
        }
        else {
            mx = max(mx,scope) ;
            scope = 1 ;
        }
    }
    mx = max(mx,scope) ;
    sort(v.begin(),v.end()) ;
    cout << hot << "\n" ;
    cout << mx << "\n" ;
    cout << v[n] - v[1] << "\n" ;
    return 0 ;
}