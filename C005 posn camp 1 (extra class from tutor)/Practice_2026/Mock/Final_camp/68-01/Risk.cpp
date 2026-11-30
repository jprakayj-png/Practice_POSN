#include <bits/stdc++.h>
using namespace std ;

queue<int>q ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        q.push(i+1) ;
    }
    while(q.size() != 1){
        q.push(q.front()) ;
        q.pop() ;
        q.pop() ;
    }

    cout << q.front() << "\n" ;
    return 0 ;
}