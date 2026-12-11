#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string str ;
        cin >> str ;
        bool par = 1 ;
        for (int i = 0 ; i < str.length() / 2 ; i++){
            if (str[i] != str[str.length()-i-1]) {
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