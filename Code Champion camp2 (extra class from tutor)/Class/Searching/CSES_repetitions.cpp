#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string dna ;
    cin >> dna ;
    char t = dna[0] ;
    int mx = 1 ;
    int ct = 1 ;
    for (int i = 1 ; i < dna.length() ; i++){
        if (dna[i] == t){
            ct++ ;
        }
        else {
            mx = max(mx,ct) ;
            t = dna[i] ;
            ct = 1 ;
        }
    }
    mx = max(mx,ct) ;
    cout << mx << "\n" ;
    return 0 ;
}