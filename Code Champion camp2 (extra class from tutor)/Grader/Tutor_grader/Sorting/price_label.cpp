#include <bits/stdc++.h>
using namespace std ;

set<int>s ;
vector<int>sv ;
vector<int>v ;

int find_pos(int x) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        s.insert(x) ;
        v.push_back(x) ;
    }
    for (auto i : s){
        sv.push_back(i) ;
    }
    for (int i = 0 ; i < n ; i++){
        int pos = lower_bound(sv.begin(),sv.end(),v[i]) - sv.begin() ;
        cout << pos + 1 << " " ;
    }
    return 0 ;
}