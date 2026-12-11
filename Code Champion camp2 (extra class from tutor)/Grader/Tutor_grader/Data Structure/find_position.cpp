#include <bits/stdc++.h>
using namespace std ;

int n , q ;
vector<pair<long long,int>>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> q ;
    for (int i = 0 ; i < n ; i++){
        long long x ;
        cin >> x ;
        v.push_back({x,i}) ;
    }
    sort(v.begin(),v.end()) ;
    while(q--){
        long long x ;
        cin >> x ;
        pair<long long , int>p = {x,-1} ;
        auto itr = lower_bound(v.begin(),v.end(),p) ;
        if (itr != v.end() && v[itr-v.begin()].first == x){
            cout << v[itr-v.begin()].second << "\n" ;
        }
        else {
            cout << -1 << "\n" ;
        }
    }
    return 0 ;
}