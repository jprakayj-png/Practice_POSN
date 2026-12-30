#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        stack<char>s ;
        string str ;
        cin >> str ;
        bool o = 1 ;
        for (auto c : str){
            if (c == '(' || c == '[' || c == '{'){
                s.push(c) ;
            }
            else {
                if(s.empty()){
                    o = 0 ;
                    break ;
                }
                else if ((c == ')' && s.top() == '(') || (c == ']' && s.top() == '[') 
                || (c == '}' && s.top() == '{')){
                    s.pop() ;
                }
                else {
                    o = 0 ;
                    break ;
                }
            }
        }
        if (s.empty() && o){
            cout << "yes\n" ;
        }
        else {
            cout << "no\n" ;
        }
    }
    return 0 ;
}