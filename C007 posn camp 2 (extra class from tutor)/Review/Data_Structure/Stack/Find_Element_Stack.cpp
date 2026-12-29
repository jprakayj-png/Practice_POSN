#include <bits/stdc++.h>
using namespace std ;

stack<int>s ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , k ;
    cin >> n ;
    while(n--){
        int x ;
        cin >> x ;
        s.push(x) ;
    }
    cin >> k ;

    if (s.top() == k){
        cout << "TOP\n" ;
        return 0 ; 
    }
    else {
        int p = 0 ; 
        while(!s.empty()){
            if (s.top() == k && s.size() == 1){
                cout << "BOTTOM\n" ;
                return 0 ;
            }
            else if (s.top() == k){
                cout << p << "\n" ;
                return 0 ;
            } 
            p++ ;
            s.pop() ;
        }
        cout << "NULL\n" ;
        return 0 ;
    }
}