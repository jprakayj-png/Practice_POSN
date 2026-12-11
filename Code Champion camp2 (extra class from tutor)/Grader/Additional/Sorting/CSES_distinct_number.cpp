#include <bits/stdc++.h>
using namespace std ;

set<int>s ;

int main(){
    int n ;
    cin >> n ;
    while(n--){
        int tar ;
        cin >> tar ;
        s.insert(tar) ;
    }
    cout << s.size() << "\n" ;
    return 0 ;
}