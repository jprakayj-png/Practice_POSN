#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int binary_search(int l , int r , int target) ;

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
    int x ;
    cin >> x ;
    int l = 0 , r = (int)v.size()-1 ;
    cout << binary_search(l , r , x) << "\n" ;
    return 0 ;
}

int binary_search(int l , int r , int target){
    if (l > r){
        return -1 ;
    }
    int mid = l + (r-l) / 2 ;
    if (v[mid] == target){
        return mid ;
    }
    else if (target > v[mid]){
        return binary_search(mid+1 , r , target) ;
    }
    else {
        return binary_search(l , mid-1 , target) ;
    }
}