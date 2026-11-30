#include <bits/stdc++.h>
using namespace std ;

vector<long long>pf ;
vector<long long>fl ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long n , f , c = 0 ;
    bool u = 1 ;
    cin >> n >> f ;
    pf.resize(n+1) ;
    fl.resize(n+1) ;
    fl[0] = 1 ;
    pf[0] = 0 ;
    for (size_t i = 1 ; i <= n ; i++){
        cin >> fl[i] ;
        long long k = 0 ;
        if (fl[i] < fl[i-1] && u == 1){
            u = 0 ; 
            c++ ;
            k += 3 ;
        }
        else if (fl[i] > fl[i-1] && u == 0){
            u = 1 ;
            c++ ;
            k += 3 ;
        }
        k += 2 * (abs(fl[i] - fl[i-1])) ;
        k += 5 ;
        pf[i] = pf[i-1] + k ; 
    }
    cout << pf[n] << " " << c << " " << fl[n] << "\n" ;
    return 0 ;
}