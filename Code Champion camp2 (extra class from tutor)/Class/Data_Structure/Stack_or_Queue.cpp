#include <bits/stdc++.h>
using namespace std ;

stack<int>st ;
queue<int>q ;

bool fs = 1 , fq = 1 ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string s ;
        cin >> s ;
        int d ;
        cin >> d ;
        if (s == "push"){
            st.push(d) ;
            q.push(d) ;
        }
        else {
            if (d != st.top()){
                fs = 0 ;
            }
            if (d != q.front()){
                fq = 0 ;
            }
            st.pop() ;
            q.pop() ;
        }
    }
    if (fs == 1 && fq == 1){
        cout << "Both" ;
    }
    else if (fs == 1){
        cout << "Stack" ;
    }
    else if (fq == 1){
        cout << "Queue" ;
    }
    else {
        cout << "None" ;
    }
    return 0 ;
}