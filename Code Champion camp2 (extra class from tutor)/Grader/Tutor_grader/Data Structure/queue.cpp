#include <bits/stdc++.h>
using namespace std ;

queue<string>q ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string ord , nm ;
        cin >> ord >> nm ;
        if (ord == "move" && nm == "queue"){
            if (q.empty()){
                cout << -1 << "\n" ;
            }
            else {
                cout << q.front() << "\n" ;
                q.pop() ;
            }
        }
        else if (ord == "add"){
            q.push(nm) ;
        }
    }
    return 0 ;
}