#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , q ;
    cin >> n >> q ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    while(q--){
        bool f = 0 ;
        int tar ;
        cin >> tar ;
        int l = 0 , r = n-1 ;
        while(f == 0 && l <= r){
            int mid = (l + r) / 2 ;
            if (v[mid] == tar){
                f = 1 ;
                cout << mid << "\n" ;
                break ;
            }
            else if (v[mid] < tar){
                l = mid + 1 ; 
            }
            else if (v[mid] > tar){
                r = mid - 1 ;
            }
        }
        if (f == 0){
            cout << -1 << "\n" ;
        }
    }
    return 0 ;
}