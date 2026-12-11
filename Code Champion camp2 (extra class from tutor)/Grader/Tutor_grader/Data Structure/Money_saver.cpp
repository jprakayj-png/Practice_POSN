#include <bits/stdc++.h>
using namespace std ;

vector<int>pf ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , q ;
    cin >> n >> q ;
    pf.resize(n+1) ;
    pf[0] = 0 ;
    for (int i = 1 ; i <= n ; i++){
        int k ;
        cin >> k ;
        pf[i] = pf[i-1] + k ;
    }
    while(q--){
        int tar ;
        cin >> tar ;
        auto it = lower_bound(pf.begin(),pf.end(),tar) ;
        if (it != pf.end()){
            cout << it - pf.begin() << "\n" ;
        }
        else {
            cout << -1 << "\n" ;
        }
    }
    return 0 ;
}