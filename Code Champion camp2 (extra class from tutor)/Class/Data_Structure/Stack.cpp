#include <bits/stdc++.h>
using namespace std ;

stack<int>st ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string order ;
        cin >> order ;
        if (order == "check"){
            if (!st.empty()){
                cout << st.top() << "\n" ;
            }
            else {
                cout << -1 << "\n" ;
            }
        }
        else if (order == "remove"){
            if (!st.empty()){
                st.pop() ;
            }
        }
        else if (order == "place"){
            int m ;
            cin >> m ;
            st.push(m) ;
        }
    }
    return 0 ;
}