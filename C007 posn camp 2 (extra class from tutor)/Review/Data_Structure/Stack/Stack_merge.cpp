#include <bits/stdc++.h>
using namespace std ;

stack<int>a , b , k ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n >> m ;
    while(n--){
        int x ;
        cin >> x ;
        a.push(x) ;
    }
    while(m--){
        int x ;
        cin >> x ;
        b.push(x) ;
    }
    while(!b.empty()){
        k.push(b.top()) ;
        b.pop() ;
    }
    while(!a.empty()){
        k.push(a.top()) ;
        a.pop() ;
    }
    while(!k.empty()){
        cout << k.top() << " " ;
        k.pop() ;
    }
    return 0 ;
}