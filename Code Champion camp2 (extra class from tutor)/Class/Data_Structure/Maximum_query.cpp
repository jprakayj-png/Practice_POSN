#include <bits/stdc++.h>
using namespace std ;

multiset<long long>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        string order ;
        cin >> order ;
        if (order == "add"){
            int x ;
            cin >> x ;
            s.insert(x) ;
        }
        else if (order == "check"){
            int x ;
            cin >> x ;
            if (s.find(x) != s.end()){
                cout << "YES\n" ;
            }
            else {
                cout << "NO\n" ;
            }
        }
        else if (order == "remove1"){
            int x ;
            cin >> x ;
            auto it = s.find(x) ;
            if (it != s.end()){
                s.erase(x) ;
            }
        }
        else if (order == "removeALL"){
            int x ;
            cin >> x ;
            s.erase(x) ;
        }
        else if (order == "findMax"){
            if (s.empty()){
                cout << -1 << "\n" ;
            }
            else {
                cout << *s.rbegin() << "\n" ;
            }
        }
    }
}