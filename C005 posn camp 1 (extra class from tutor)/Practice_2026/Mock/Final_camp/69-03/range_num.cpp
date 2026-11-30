#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    sort(v.begin(),v.end()) ;
    int l , r ;
    cin >> l >> r ;
    auto fl = find(v.begin(),v.end(),l) ;
    auto fr = find(v.begin(),v.end(),r) ;
    cout << fr - fl  << "\n" ;
    return 0 ;
}