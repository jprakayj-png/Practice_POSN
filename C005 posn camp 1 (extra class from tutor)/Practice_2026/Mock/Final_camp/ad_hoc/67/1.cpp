#include <bits/stdc++.h>
using namespace std ;

set<char>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string str ;
    cin >> str ;
    for (auto ch : str){
        s.insert(ch) ;
    }
    
    for (auto ele : s){
        cout << ele << " " ;
    }

    return 0 ;
}