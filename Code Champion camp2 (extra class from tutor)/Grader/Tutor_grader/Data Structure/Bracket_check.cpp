#include <bits/stdc++.h>
using namespace std ;

stack<pair<char,int>>st ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string opt ;
    cin >> opt ;
    for (int i = 0 ; i < opt.length() ; i++){
        if (opt[i] == '(' || opt[i] == '[' || opt[i] == '{'){
            st.push({opt[i] , i}) ;
        }
        else if (opt[i] == ')' || opt[i] == ']' || opt[i] == '}'){
            if (st.empty() || ((opt[i] == ')' && st.top().first != '(') || (opt[i] == ']' && 
                st.top().first != '[') || (opt[i] == '}' && st.top().first != '{'))){
                cout << "NO\n" ;
                cout << i + 1 << "\n" ;
                return 0 ;
            }
            else {
                st.pop() ;
            }
        }
    }
    if (st.empty()){
        cout << "YES\n" ;
    }
    else {
        while(st.size() != 1){
            st.pop() ;
        }
        cout << "NO\n" ;
        cout << st.top().second + 1 << "\n" ;
    }
    return 0 ;    
}