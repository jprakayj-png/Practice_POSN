#include <bits/stdc++.h>
using namespace std ;

queue<long long>q ;
stack<long long>st ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    bool sck = 1 , que = 1 ;
    while(n--){
        string cmd ;
        int x ;
        cin >> cmd >> x ;
        if (cmd == "push"){
            q.push(x) ;
            st.push(x) ;
        }
        else if (cmd == "pop"){
            if (q.front() != x){
                que = 0 ;
            }
            if (st.top() != x){
                sck = 0 ;
            }
            q.pop() ;
            st.pop() ;
        }
    }
    if (que == 1 && sck == 1){
        cout << "Both\n" ;
    }
    else if (que == 1){
        cout << "Queue\n" ;
    }
    else if (sck == 1){
        cout << "Stack\n" ;
    }
    else {
        cout << "None\n" ;
    }
    return 0 ;
}