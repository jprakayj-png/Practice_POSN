#include <bits/stdc++.h>
using namespace std ;

set<string>ls ;
set<string>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int r , q ;
    cin >> r >> q ;
    while(r--){
        string name ;
        cin >> name ;
        ls.insert(name) ;
    }
    int ct = 0 ;
    while(q--){
        string f ;
        cin >> f ;
        if (ls.find(f) != ls.end()){
            if (s.find(f) != s.end()){
                cout << "AGAIN\n" ;
            }
            else {
                cout << "YES\n" ;
                ct++ ;
                s.insert(f) ;
            }
        }
        else {
            cout << "NO\n" ;
        }
    }
    cout << ct << " " << ls.size() - ct << "\n" ;
    return 0 ;
}