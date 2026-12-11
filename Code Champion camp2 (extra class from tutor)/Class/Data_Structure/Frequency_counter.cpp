#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n ;
    cin >> n ;
    vector<int> a(n) ;
    vector<int>freq(1e6+1) ;

    for (int i = 0 ; i < n ; i++){
        cin >> a[i] ;
    }
    
    for (int i = 0 ; i < n ; i++){
        freq[a[i]]++ ;
    }

    for (int i = 1 ; i <= 1000000 ; i++){
        if (freq[i] > 0){
            cout << i << " -> " << freq[i] << "\n" ;
        }
    }
    return 0 ;
}