#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    int a[n] ;
    for (int i = 0 ; i < n ; i++){
        cin >> a[i] ;
    }

    // constraints of a[i] is 1 <= a[i] <= 1000

    // cnt = count 
    int cnt[1001] = {} ;
    for (int i = 0 ; i < n ; i++){
        cnt[a[i]]++ ;
    }
    for (int i = 1 ; i <= 1000 ; i++){
        if (cnt[i] > 0){
            cout << i << " " << cnt[i] << "\n" ;
        }
    }

    // pos = position 
    int pos[1001] = {} ;
    for (int i = 1 ; i <= 1000 ; i++){
        pos[i] = -1 ;
    }
    for (int i = 0 ; i < n ; i++){
        if (pos[a[i]] == -1){
            pos[a[i]] = i ;
        }
    }

    // flag 

    bool flag[1001] = {} ;
    for (int i = 0 ; i < n ; i++){
        flag[a[i]] = 1 ;
    }
    return 0 ;
}