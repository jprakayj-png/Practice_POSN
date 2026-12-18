#include <bits/stdc++.h>
using namespace std ;

set<int>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string cmd ;
        cin >> cmd ;
        if (cmd == "add"){
            int x ;
            cin >> x ;
            s.insert(x) ;
        }
        else if (cmd == "remove"){
            int x ;
            cin >> x ;
            s.erase(x) ;
        }
        else if (cmd == "check"){
            int x ;
            cin >> x ;
            if (s.find(x) != s.end()){
                cout << "YES\n" ;
            }
            else {
                cout << "NO\n" ;
            }
        }
        else if (cmd == "get_size"){
            cout << s.size() << "\n" ;
        }
        else if (cmd == "get_min"){
            if (s.empty()){
                cout << "invalid\n" ;
            }
            else {
                cout << *s.begin() << "\n" ;
            }
        }
        else if (cmd == "get_max"){
            if (s.empty()){
                cout << "invalid\n" ;
            }
            else {
                cout << *s.rbegin() << "\n" ;
            }
        }
        else if (cmd == "get_2nd_min"){
            if (s.empty() || s.size() == 1){
                cout << "invalid\n" ;
            }
            else {
                cout << *next(s.begin()) << "\n" ;
            }
        }
        else if (cmd == "get_2nd_max"){
            if (s.empty() || s.size() == 1){
                cout << "invalid\n" ;
            }
            else {
                cout << *next(s.rbegin()) << "\n" ;
            }
        }
    }
    return 0 ;
}