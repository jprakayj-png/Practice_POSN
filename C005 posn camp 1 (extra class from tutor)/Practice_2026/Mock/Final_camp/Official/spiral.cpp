#include <bits/stdc++.h>
using namespace std ;

vector<vector<char>>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    int s = 2 * n - 1 ;
    v.resize(s,vector<char>(s)) ;
    for (int i = 0 ; i < s ; i++){
        for (int j = 0 ; j < s ; j++){
            if (i == n-1 && j == n-1){
                if (n % 2 != 0){
                    v[i][j] = '@' ;
                }
                else {
                    v[i][j] = '*' ;
                }
            }
            else {
                int dist = min({i,j,s-i-1,s-j-1}) ;
                if (dist % 2 == 0){
                    v[i][j] = '#' ;
                }
                else {
                    v[i][j] = '.' ;
                }
            }
        }
    }

    for (int i = 0 ; i < s / 2 ; i += 2){
        v[i+1][s-i-1] = '.' ;
    }

    for (int i = 1 ; i < s / 2 ; i += 2){
        v[s-1-i][i] = '#' ;
    }

    for (int i = 0 ; i < s ; i++){
        for (int j = 0 ; j < s ; j++){
            if ((i == n-1) && (j == n-1)){
                continue ;
            }
            else if ((j == i) || (j == s-1-i)){
                if (v[i][j] == '#'){
                    v[i][j] = '+' ;
                }
                else {
                    v[i][j] = '-' ;
                }
            }
        }
    }

    for (int i = 0 ; i < s ; i++){
        for (int j = 0 ; j < s ; j++){
            cout << v[i][j] ;
        }
        cout << "\n" ;
    }
    return 0 ;
}