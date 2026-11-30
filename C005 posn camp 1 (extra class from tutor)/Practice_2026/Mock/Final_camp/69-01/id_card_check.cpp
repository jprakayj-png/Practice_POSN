#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int q ;
    cin >> q ;
    while(q--){
        string s , id ;
        bool ch = 1 ;
        cin >> s ;
        for (int i = 0 ; i < s.length() ; i++){
            if (s[i] >= '0' && s[i] <= '9'){
                id += s[i] ;
            }
            else if (s[i] == '-'){
                continue ;
            }
            else {
                ch = 0 ;
                break ;
            }
        }
        if (!ch){
            cout << "BAD CHAR\n" ; 
        }
        else {
            if (id.size() != 13){
                cout << "BAD LENGTH\n" ;
            }
            else {
                int sum = 0 ;
                for (int i = 0 ; i < 12 ; i++){
                    sum += (id[i] - '0') * (13-i) ;
                }
                
                if (((11 - sum % 11) % 10) == (id[12] - '0')){
                    cout << "VALID\n" ;
                }
                else {
                    cout << "BAD CHECKSUM\n" ; 
                }
            }
        }
    }
    return 0 ;
}