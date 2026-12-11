#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    bool cmd ;
    cin >> n >> cmd ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    if (cmd == 0){
        sort(v.begin(),v.end()) ;
    }
    else {
        sort(v.begin(),v.end(),greater<int>()) ;
    }
    for (auto e : v){
        cout << e << " " ;
    }
    return 0 ;    
}