#include <bits/stdc++.h>
using namespace std ;

bool cmp(const pair<int,int>&l , const pair<int,int>&r){
    if  (l.first == r.first){
        return l.second > r.second ;
    }
    return l.first < r.first ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    vector<pair<int,int>>v ;

    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x , y ;
        cin >> x >> y ;
        v.push_back({x,y}) ;
    }

    sort(v.begin(),v.end(),cmp) ;

    for (auto p : v){
        cout << p.first << " " << p.second << "\n" ;
    }

    return 0 ;
}