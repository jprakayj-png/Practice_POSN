#include <bits/stdc++.h>
using namespace std ;

priority_queue<pair<int,pair<int,string>>>pq ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int m ;
    cin >> m ;
    for (int i = 0 ; i < m ; i++){
        string order ;
        cin >> order ;
        if (order == "add"){
            string name ;
            int age ;
            cin >> name >> age ;
            pq.push({age,{-i,name}}) ;
        }
        else if (order == "move") {
            string temp ;
            cin >> temp ;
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