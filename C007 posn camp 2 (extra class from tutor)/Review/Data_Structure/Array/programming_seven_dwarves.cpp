#include <bits/stdc++.h>
using namespace std ;

vector<int>v(9) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int total = 0 ;
    for (int i = 0 ; i < 9 ; i++){
        cin >> v[i] ;
        total += v[i] ;
    }
    total -= 100 ;
    bool f = 0 ;
    for (int i = 0 ; i < 8 ; i++){
        int d = total - v[i] ;
        for (int j = i+1 ; j < 9 ; j++){
            if (v[j] == d){
                v.erase(v.begin()+j) ;
                v.erase(v.begin()+i) ;
                f = 1 ;
                break ;
            }
        }
        if (f){
            break ;
        }
    }
    for (auto ele : v){
        cout << ele << "\n" ;
    }

    return 0 ;
}