#include <bits/stdc++.h>
using namespace std ;

unordered_set<long long>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long q ;
    cin >> q ;
    while(q--){
        string order ;
        cin >> order ;
        if (order == "ADD"){
            long long x ;
            cin >> x ;
            if (s.find(x) != s.end()){
              cout << "DUP\n" ;
            }
            else {
                cout << "OK\n" ;
                s.insert(x) ;
            }
        }
        else if (order == "DEL"){
            long long x ;
            cin >> x ;
            if (s.find(x) != s.end()){
                cout << "OK\n" ;
                s.erase(x) ;
            }
            else {
                cout << "NONE\n" ;
            }
        }
        else if (order == "FIND"){
            long long x ;
            cin >> x ;
            if (s.find(x) != s.end()){
                cout << "YES\n" ;
            }
            else {
                cout << "NO\n" ;
            }
        }
        else if (order == "SIZE"){
            cout << s.size() << "\n" ;
        }
    }
    return 0 ;
}