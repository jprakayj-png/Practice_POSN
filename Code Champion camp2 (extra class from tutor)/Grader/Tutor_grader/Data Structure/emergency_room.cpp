#include <bits/stdc++.h>
using namespace std ;

priority_queue<pair<int,pair<int,int>>>pq ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int pos = 1 ;
    int n ;
    cin >> n ;
    for (int i = 1 ; i <= n ; i++){
        string cmd ;
        cin >> cmd ;
        if (cmd == "arrive"){
            int inj ;
            cin >> inj ;
            pq.push({inj,{-i,pos}}) ;
            pos++ ;
        }
        else if (cmd == "call"){
            if (pq.empty()){
                cout << -1 << "\n" ;
            }
            else {
                cout << pq.top().second.second << "\n" ;
                pq.pop() ;
            }
        }
    }
    return 0 ;
}