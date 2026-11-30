#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    vector<int>v(n) ;
    for (int i  = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    int target ;
    cin >> target ;
    auto pos = find(v.begin(),v.end(),target) ;
    if (pos != v.end()){
        cout << "Element is in position " << pos - v.begin() + 1 << "\n" ; 
    }
    else {
        cout << "No element in this array\n" ;
    }
    return 0 ;
}