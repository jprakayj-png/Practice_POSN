#include <bits/stdc++.h>
using namespace std ;

stack<int>a , b , c ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    
    cin >> n ;
    while(n--){
        int x ;
        cin >> x ;
        a.push(x) ;
    }

    cin >> m ;
    while(m--){
        int x ;
        cin >> x ;
        b.push(x) ;
    }

    while(!a.empty() && !b.empty()){
        c.push(a.top() + b.top()) ;
        a.pop() ;
        b.pop() ;
    }

    while(!c.empty()){
        cout << c.top() << " " ;
        c.pop() ;
    }

    return 0 ;
}