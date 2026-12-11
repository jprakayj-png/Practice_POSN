#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string s ;
        bool par = 1 ;
        cin >> s ;
        for (int i = 0 ; i < s.length() / 2 ; i++){
            if (s[i] != s[s.length()-1-i]){
                par = 0 ;
                break ;
            }
        }
        if (par){
            cout << "YES\n" ;
        }
        else {
            cout << "NO\n" ;
        }
    }
    return 0 ;
}