#include <bits/stdc++.h>
using namespace std ;

queue<int>normal ;
priority_queue<pair<int,pair<int,int>>>VIP ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int q ;
    cin >> q ;
    for (int i = 1 ; i <= q ; i++){
        string status ;
        cin >> status ;
        if (status == "VIP"){
            int inj , m ;
            cin >> inj >> m ;
            VIP.push({inj,{-i,m}}) ;
        }
        else if (status == "NORMAL"){
            int m ;
            cin >> m ;
            normal.push(m) ;
        }
        else if (status == "CALL"){
            if (!VIP.empty()){
                cout << VIP.top().second.second << "\n" ;
                VIP.pop() ;
            }
            else if (!normal.empty()){
                cout << normal.front() << "\n" ;
                normal.pop() ;
            }
            else {
                cout << "EMPTY\n" ;
            }
        }
    }
    return 0 ;
}