#include <bits/stdc++.h>
using namespace std ;

vector<long long>stamp ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n ;
    cin >> n ;
    stamp.resize(n+1) ;
    stamp[0] = 0 ;
    for (size_t i = 1 ; i <= n ; i++){
        int price ;
        cin >> price ;
        int get = 0 ;
        if (price >= 60){
            get = 2 ;
        }
        else {
            get = 1 ;
        }
        stamp[i] = stamp[i-1] + get ;
    }
    cout << stamp[n] / 10 << " " << stamp[n] % 10 << "\n" ;
    return 0 ;
}