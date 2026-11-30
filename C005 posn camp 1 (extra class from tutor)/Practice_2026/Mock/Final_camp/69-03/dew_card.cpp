#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string s ;
        cin >> s ;
        if (s.size() >= 8 && s.size() <= 20) {
            bool w = 0 , v = 0 , nm = 0 ;
            for (auto ch : s){
                if ((ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'z')){
                    if (ch >= '0' && ch <= '9'){
                        nm = 1 ;
                    }
                    else if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                        v = 1 ;
                    }
                }
                else {
                    w = 1 ;
                    break ;
                }
            }
            if (!w){
                if (nm && v){
                    int nv = 0 ;
                    for (int i = 0 ; i < s.size() ; i++){
                        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i] == 'i' || s[i] == 'u'){
                            nv++ ;
                        }
                        else {
                            if (nv > 3){
                                break ;
                            }
                            else {
                                nv = 0 ;
                            }
                        }
                    }
                    if (nv > 3){
                        cout << "TOO MANY VOWELS\n" ;
                    }
                    else {
                        int sm = 0 ;
                        for (int i = 1 ; i < s.size() ; i++){
                            if (s[i-1] == s[i]){
                                sm++ ;
                            }
                            else {
                                if (sm > 1){
                                    break ;
                                }
                                else {
                                    sm = 0 ;
                                }
                            }
                        }
                        if (sm > 1){
                            cout << "TRIPLE REPEAT\n" ;
                        }
                        else {
                            cout << "VALID\n" ;
                        }
                    }
                }
                else {
                    cout << "NEED BOTH\n" ;
                }
            }
            else {
                cout << "BAD FORMAT\n" ;
            }
        }
        else {
            cout << "BAD FORMAT\n" ;
        }
    }
    return 0 ;
}