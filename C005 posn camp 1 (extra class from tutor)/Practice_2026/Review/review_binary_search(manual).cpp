#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int binary_search(int x) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    sort(v.begin(),v.end()) ;
    int p ;
    cin >> p ;
    cout << binary_search(p) ;
    return 0 ;
}

int binary_search(int x){
    int l = 0 , r = (int)v.size()-1 ;
    while(l <= r){
        int mid = l + (r-l) / 2 ;
        if (v[mid] == x){
            return mid ;
        }
        else if (x > v[mid]){
            l = mid + 1 ;
        }
        else {
            r = mid - 1 ;
        }
    }
    return -1 ;
}