#include <bits/stdc++.h>
using namespace std ;

#define ll long long

stack<ll>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    ll n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        string ord ;
        cin >> ord ;
        if (ord == "place"){
            ll x ;
            cin >> x ;
            v.push(x) ;
        }
        else if (ord == "remove"){
            if (!v.empty()){
                v.pop() ;
            }
        }
        else if (ord == "check"){
            if (v.empty()){
                cout << -1 << "\n" ;
            }
            else {
                cout << v.top() << "\n" ;
            }
        }
    }
    return 0 ;
}