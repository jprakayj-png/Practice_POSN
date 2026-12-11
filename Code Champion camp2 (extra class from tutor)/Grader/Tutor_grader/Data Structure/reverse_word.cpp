#include <bits/stdc++.h>
using namespace std ;

stack<string>st ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string str ;
    cin >> str ;
    while(str != "-1"){
        st.push(str) ;
        cin >> str ;
    }
    if (st.empty()){
        cout << "EMPTY\n" ;
    }
    else {
        while(!st.empty()){
            cout << st.top() << "\n" ;
            st.pop() ;
        }
    }
    return 0 ;
}