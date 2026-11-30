#include <bits/stdc++.h>
using namespace std ;

vector<vector<char>>v ;
vector<vector<bool>>mop ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , m ;
    cin >> n >> m ;
    v.resize(n+1,vector<char>(m+1)) ;
    mop.resize(n+1,vector<bool>(m+1)) ;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            cin >> v[i][j] ;
            if (v[i][j] == '#'){
                mop[i][j] = 0 ;
            }
            else {
                mop[i][j] = 1 ;
            }
        }
    }
    mop[1][1] = 0 ;
    int ct = 1 , crash = 0 ;
    string s ;
    cin >> s ;
    int y = 1 , x = 1 ;
    for (auto c : s){
        if (c == 'U'){
            if (x-1 < 1){
                crash++ ;
            }
            else if (v[x-1][y] == '.' && mop[x-1][y] == 1){
                x-- ;
                mop[x][y] = 0 ;
                ct++ ;
            }
            else if (v[x-1][y] == '.' && mop[x-1][y] == 0){
                x-- ;
            }
            else {
                crash++ ;
            }
        }
        else if (c == 'D'){
            if (x + 1 > n){
                crash++ ;
            }
            else if (v[x+1][y] == '.' && mop[x+1][y] == 1){
                x++ ;
                mop[x][y] = 0 ;
                ct++ ;
            }
            else if (v[x+1][y] == '.' && mop[x+1][y] == 0){
                x++ ;
            }
            else {
                crash++ ;
            }
        }
        else if (c == 'R'){
            if (y + 1 > m){
                crash++ ;
            }
            else if (v[x][y+1] == '.' && mop[x][y+1] == 1){
                y++ ;
                mop[x][y] = 0 ;
                ct++ ;
            }
            else if (v[x][y+1] == '.' && mop[x][y+1] == 0){
                y++ ;
            }
            else {
                crash++ ;
            }   
        }
        else if (c == 'L'){
            if (y-1 < 1){
                crash++ ;
            }
            else if (v[x][y-1] == '.' && mop[x][y-1] == 1){
                y-- ;
                mop[x][y] = 0 ;
                ct++ ;
            }
            else if (v[x][y-1] == '.' && mop[x][y-1] == 0){
                y-- ;
            }
            else {
                crash++ ;
            }
        }
    }
    cout << x << " " << y << "\n" ;
    cout << crash << "\n" ;
    cout << ct << "\n" ;
    return 0 ;
}