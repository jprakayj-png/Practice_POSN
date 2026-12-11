#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        v.push_back(x) ;
    }
    sort(v.begin(),v.end()) ;
    int tar ;
    cin >> tar ;
    
    // lower_bound
    //int idx = lower_bound(v.begin(),v.end(),tar) - v.begin() ;
    
    
    // upper_bound
    int idx = upper_bound(v.begin(),v.end(),tar) - v.begin() ;

    cout << "idx : " << idx << "\n" ;
    return 0 ;
}