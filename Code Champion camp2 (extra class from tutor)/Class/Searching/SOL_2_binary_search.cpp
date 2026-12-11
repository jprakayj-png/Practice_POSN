#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , q ;
    cin >> n >> q ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    sort(v.begin(),v.end()) ;
    while(q--){
        int x ;
        cin >> x ;
        bool f = binary_search(v.begin(),v.end(),x) ;
        if (!f){
            cout << -1 << "\n" ;
        }
        else {
            int idxb = lower_bound(v.begin(),v.end(),x) - v.begin() ;
            int idxe = upper_bound(v.begin(),v.end(),x) - v.begin() - 1 ;
            cout << idxb + 1 << " " << idxe + 1 << " " << idxe - idxb + 1 << "\n" ;
        }
    }
    return 0 ;
}