#include <bits/stdc++.h>
using namespace std ;

int n ;
void permu(string s) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n ;
    permu("") ; 
}

void permu(string s){
    if (s.size() == n){
        cout << s << "\n" ;
        return ;
    }
    permu(s + '0') ;
    permu(s + '1') ;
}