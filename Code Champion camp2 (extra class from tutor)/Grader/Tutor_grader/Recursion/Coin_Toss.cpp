#include <bits/stdc++.h>
using namespace std ;

int n , m ;

vector<string>res ;

void permu(string s , int cm , int cn) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> m >> n ;
    permu("" , 0 , 0) ;
    cout << res.size() << "\n" ;
    for (auto r : res){
        cout << r << "\n" ;
    }
    return 0 ;
}

void permu(string s , int cm , int cn){
    if (s.size() == m + n){
        res.push_back(s) ;
        return ;
    }
    if (cm != m){
        s.push_back('H') ;
        cm++ ;
        permu(s , cm , cn) ;
        cm-- ;
        s.pop_back() ;
    }
    if (cn != n){
        s.push_back('T') ;
        cn++ ;
        permu(s , cm , cn) ;
        cn-- ;
        s.pop_back() ;
    }
}