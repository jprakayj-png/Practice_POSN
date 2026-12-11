#include <bits/stdc++.h>
using namespace std ;

priority_queue<pair<int,pair<int,string>>>pq ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        string cmd , nm ;
        cin >> cmd >> nm ;
        if (cmd == "move" && nm == "queue"){
            if (pq.empty()){
                cout << -1 << "\n" ;
            }
            else {
                cout << pq.top().second.second << "\n" ;
                pq.pop() ;
            }
        }
        else if (cmd == "add") {
            int age ;
            cin >> age ;
            pq.push({age , {-i , nm}}) ;
        }
    }
    return 0 ;
}