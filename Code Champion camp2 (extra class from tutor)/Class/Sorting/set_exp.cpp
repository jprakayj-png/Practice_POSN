#include <bits/stdc++.h>
using namespace std ;

struct cmp {
    bool operator() (const int &l , const int &r) const {
        return l > r ;
    }
};

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    set<int , cmp>s ;

    s.insert(5) ;
    s.insert(99) ;
    s.insert(-13) ;
    s.insert(5) ;
    s.insert(24) ;
    s.insert(3) ;

    for (auto e : s){
        cout << e << " " ;
    }
    return 0 ;
}