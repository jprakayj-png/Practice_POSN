#include <bits/stdc++.h>
using namespace std ;

vector<long long>tp ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n , q ;
    cin >> n >> q ;
    tp.resize(n+1) ;
    tp[0] = 0 ;
    for (int i = 1 ; i <= n ; i++){
        long long p ;
        cin >> p ;
        tp[i] = tp[i-1] + p ;
    }
    while(q--){
        long long st , en ;
        cin >> st >> en ;
        cout << tp[en] - tp[st-1] << "\n" ;
    }
    return 0 ;
}