#include <bits/stdc++.h>
using namespace std ;

vector<pair<int,int>>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        v.push_back({x,i}) ;
    }
    sort(v.begin(),v.end()) ;
    int m = 0 ;
    for (int i = 0 ; i < n ; i++){
        if (v[i].second != i){
            m++ ;
        }
    }
    cout << m << "\n" ;
    return 0 ;
}