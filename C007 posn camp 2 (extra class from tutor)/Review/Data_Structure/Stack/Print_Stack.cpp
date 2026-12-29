#include <bits/stdc++.h>
using namespace std ;

stack<int>k ,ans ;


int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n ;
    cin >> n ;

    while(n--){
        int x ;
        cin >> x ;
        k.push(x) ;
    }

    while(!k.empty()){
        ans.push(k.top()) ;
        k.pop() ;
    }

    while(!ans.empty()){
        cout << ans.top() << " " ;
        ans.pop() ;
    }

    return 0 ;

}