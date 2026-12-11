#include <bits/stdc++.h>
using namespace std ;

int n ;

void permu(string str) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n ;
    permu("") ;
    return 0 ;
}

void permu(string str){
    if (str.size() == n){
        cout << str << "\n" ;
        return ;
    }
    for (int i = 0 ; i <= n ; i++){
        str.push_back('0' + i) ;
        permu(str) ;
        str.pop_back() ;
    }
}