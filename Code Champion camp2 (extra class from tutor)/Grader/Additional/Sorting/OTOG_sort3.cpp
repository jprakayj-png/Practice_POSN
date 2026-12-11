#include <bits/stdc++.h>
using namespace std ;

vector<string>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        string s ;
        cin >> s ;
        v.push_back(s) ;
    }
    sort(v.begin(),v.end()) ;
    for (auto s : v){
        cout << s << "\n" ;
    }
    return 0 ;    
}