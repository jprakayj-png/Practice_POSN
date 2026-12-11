#include <bits/stdc++.h>
using namespace std ;

struct cmp {
    bool operator() (const pair<int,int> &l , const pair<int,int>&r) const {
        if (l.first != r.first){
            return l.first < r.first ;
        }
        return l.second > r.second ;
    }
};

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    set<pair<int ,int> , cmp>s ;

    s.insert({5,10}) ;
    s.insert({9,210}) ;
    s.insert({11,-10}) ;
    s.insert({95,32}) ;
    s.insert({1,1}) ;
    s.insert({11,10}) ;

    for (auto e : s){
        cout << e.first << " " << e.second << "\n" ;
    }
    return 0 ;
}