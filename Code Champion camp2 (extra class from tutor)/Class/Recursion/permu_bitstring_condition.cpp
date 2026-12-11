#include <bits/stdc++.h>
using namespace std ;

int n , m ;

void permu(string s , int cm , int cn) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> m >> n ;
    permu("" , 0 , 0) ;
    return 0 ;    
}

void permu(string s , int cm , int cn){
    if (s.size() == m + n){
        cout << s << "\n" ;
        return ;
    }
    if (cm != m){
        s.push_back('0') ;
        cm++ ;
        permu(s,cm,cn) ;
        cm-- ;
        s.pop_back() ;
    }
    if (cn != n){
        s.push_back('1') ;
        cn++ ;
        permu(s,cm,cn) ;
        cn-- ;
        s.pop_back() ;
    }
}