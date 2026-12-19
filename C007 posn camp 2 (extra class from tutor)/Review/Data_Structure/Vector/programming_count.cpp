#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , k , s = 0 ;
    cin >> n >> k ;
    for (int i = 1 ; i <= n ; i++){
        v.push_back(i) ;
    }
    while(v.size() != 1){
        int p = (s + k -1) % v.size() ;
        k = v[p] ;
        v.erase(v.begin()+p) ;
        s = p ;
    }
    cout << v.front() << "\n" ;
    return 0 ;
}