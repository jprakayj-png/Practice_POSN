#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        v.push_back(x) ;
    }
    sort(v.begin(),v.end(),greater<int>()) ;
    int pos ;
    for (int i = 1 ; i < v.size() ; i++){
        if (v[i] != v[0]){
            cout << i << "\n" ;
            return 0 ;
        }
    }
    cout << v.size() << "\n" ;
    return 0 ;
}