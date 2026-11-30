#include <bits/stdc++.h>
using namespace std ;

map<long long,long long>mp ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int q ;
    cin >> q ;
    while(q--){
        long long x ;
        cin >> x ;
        mp[x]++ ;
    }
    long long id = 0 , fr = -1 ;
    for (auto m : mp){
        if (m.second > fr){
            fr = m.second ;
            id = m.first ;
        }
    }
    cout << id << " " << fr << "\n" ;
    return 0 ;
}