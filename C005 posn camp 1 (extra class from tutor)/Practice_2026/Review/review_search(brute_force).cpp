#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int search(int t) ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    // input 
    int n ;
    cin >> n ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    int target ;
    cin >> target ;
    search(target) ;
    return 0 ;
}

int search(int t){
    int n = v.size() ;
    for (int i = 0 ; i < n ; i++){
        if (v[i] == t){
            cout << "Found at pos " << i + 1 << "\n" ;
            return 0 ;
        }
    }
    cout << "Not found\n" ;
    return 0 ;
}