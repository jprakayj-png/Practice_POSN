#include <bits/stdc++.h>
using namespace std ;

int main() {
    vector<int>v = {0,1,2,2,3} ;
    auto l = lower_bound(v.begin(),v.end(),2) ;
    auto r = upper_bound(v.begin(),v.end(),2) ;
    cout << r - l << "\n" ;
    return 0 ;
}