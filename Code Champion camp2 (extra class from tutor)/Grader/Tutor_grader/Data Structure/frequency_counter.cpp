#include <bits/stdc++.h>
using namespace std ;

map<int,int>mp ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        mp[x]++ ;
    }

    for (auto m : mp){
        cout << m.first << " -> " << m.second << "\n" ;
    }
    return 0 ;
}