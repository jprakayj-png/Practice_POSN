#include <bits/stdc++.h>
using namespace std ;

stack<char>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string st ;
    cin >> st ;
    bool f = 1 ;
    for (auto c : st){
        if (c == '('){
            s.push(c) ;
        }
        else {
            if (s.empty()){
                f = 0 ;
                break ;
            }
            s.pop() ;
        }
    }
    if (f){
        if (s.empty()){
            cout << 1 << "\n" ;
        }
        else {
            cout << 0 << "\n" ;
        }
    }
    else {
        cout << 0 << "\n" ;
    }
    return 0 ;
}