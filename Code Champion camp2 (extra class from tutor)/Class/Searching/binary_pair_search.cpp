#include <bits/stdc++.h>
using namespace std ;

vector<pair<long long int,int>>v ;

int main() {
    ios_base :: sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , q ;
    cin >> n >> q ;
    for (int i = 0 ; i < n ; i++){
        long long int x ;
        cin >> x ;
        v.push_back({x,i+1}) ;
    }
    sort(v.begin(),v.end()) ;
    while(q--){
        long long int tar ;
        cin >> tar ;
        pair<long long int ,int> p = {tar,INT_MIN} ;
        int idx = lower_bound(v.begin(),v.end(),p) - v.begin() ;
        if (v[idx].first != tar){
            cout << -1 << "\n" ;
        }
        else {
            cout << v[idx].second << "\n" ;
        }    
        
    }
    return 0 ;
}