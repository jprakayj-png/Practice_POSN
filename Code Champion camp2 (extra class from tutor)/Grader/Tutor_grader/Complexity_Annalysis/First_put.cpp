#include <bits/stdc++.h>
using namespace std ;

set<long long>s ;
vector<long long>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        long long x ;
        cin >> x ;
        if (s.find(x) == s.end()){
            s.insert(x) ;
            v.push_back(x) ;
        }
    }
    for (auto ele : v){
        cout << ele << " " ;
    }
    return 0 ;
}