#include <bits/stdc++.h>
using namespace std ;

vector<int>even ;
vector<int>odd ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int tar ;
        cin >> tar ;
        if (tar % 2 == 0){
            even.push_back(tar) ;
        }
        else {
            odd.push_back(tar) ;
        }
    }
    sort(even.begin(),even.end()) ;
    sort(odd.begin(),odd.end(),greater<int>()) ;
    for (auto e : even){
        cout << e << " " ;
    }
    for (auto o : odd){
        cout << o << " " ;
    }
    return 0 ;
}