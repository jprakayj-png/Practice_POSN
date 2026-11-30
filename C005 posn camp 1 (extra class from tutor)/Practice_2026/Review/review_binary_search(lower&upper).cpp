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
    int target ;
    cin >> target ;
    cout << boolalpha << binary_search(v.begin(),v.end(),target) << "\n" ;
    auto l = lower_bound(v.begin(),v.end(),target) ;
    auto r = upper_bound(v.begin(),v.end(),target) ;
    cout << "lower_bound idx : " << (l - v.begin()) << "\n" ; 
    cout << "upper_bound idx : " << (r - v.begin()) << "\n" ; 
    auto range = equal_range(v.begin(),v.end(),target) ;
    cout << "Range equal : " << (range.first - v.begin()) << ", " << (range.second - v.begin()) << "\n" ;
    return 0 ;
}