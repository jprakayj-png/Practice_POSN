#include <bits/stdc++.h>
using namespace std ;

queue<string>q ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string str , s ;
        cin >> str >> s ;
        if (str == "add"){
            q.push(s) ;
        }
        else if (str == "move" && s == "queue"){
            if (q.empty()){
                cout << -1 << "\n" ;
            }
            else {
                cout << q.front() << "\n" ;
                q.pop() ;
            }
        }
    }
    return 0 ;
}