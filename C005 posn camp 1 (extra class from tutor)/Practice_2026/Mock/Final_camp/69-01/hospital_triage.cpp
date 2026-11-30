#include <bits/stdc++.h>
using namespace std ;

priority_queue<pair<int,pair<int,string>>>pq ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for(int i = 1 ; i <= n ; i++){
        int m ;
        cin >> m ;
        if (m == 1){
            string name ;
            int inj ;
            cin >> name >> inj ;
            pq.push({inj,{-i,name}}) ;
        }
        else {
            if (pq.empty()){
                cout << "EMPTY\n" ;
            }
            else {
                cout << pq.top().second.second << "\n" ;
                pq.pop() ;
            }
        }
    }
    return 0 ;
}