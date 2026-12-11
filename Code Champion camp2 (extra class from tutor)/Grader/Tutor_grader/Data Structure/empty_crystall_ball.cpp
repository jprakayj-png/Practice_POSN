#include <bits/stdc++.h>
using namespace std ;

stack<char>st ;
string ans ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        char c ; cin >> c ;
        if (st.empty()){
            st.push(c) ;
        }
        else {
            if (st.top() == c){
                st.pop() ;
            }
            else {
                st.push(c) ;
            }
        }
    }

    if (st.empty()){
        cout << "EMPTY\n" ;
    }
    else {
        while(!st.empty()){
            ans += st.top() ;
            st.pop() ;
        }
        reverse(ans.begin(),ans.end()) ;
        cout << ans << "\n" ;
    }
    return 0 ;
}