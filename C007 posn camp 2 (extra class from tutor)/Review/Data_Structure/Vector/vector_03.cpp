#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        int x ;
        cin >> x ;
        v.push_back(x) ;
    }
    sort(v.begin(),v.end()) ;
    for (auto i : v){
        cout << i << " " ;
    }
    cout << "\n" ;
    sort(v.begin(),v.end(),greater<int>()) ;
    for (auto i : v){
        cout << i << " " ;
    }
    cout << "\n" ;
}