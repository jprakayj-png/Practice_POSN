#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string st ;
    cin >> st ;
    int x = 0 , y = 0 ;
    int n = 1 , s = -1 , e = 1 , w = -1 ;

    for (int i = 0 ; i < st.length() ; i++){
        if (st[i] == 'N'){
            y += n ;
        }
        else if (st[i] == 'S'){
            y += s ;
        }
        else if (st[i] == 'E'){
            x += e ;
        }
        else if (st[i] == 'W'){
            x += w ;
        }
        else if (st[i] == 'T'){
            swap(n,s) ;
            swap(e,w) ;
        }
        else if (st[i] == 'Z'){
            x = 0 ;
            y = 0 ;
            n = 1 ; 
            s = -1 ; 
            e = 1 ;
            w = -1 ;
        }
    }
    cout << x << " " << y << "\n" ;
    return 0 ;
}