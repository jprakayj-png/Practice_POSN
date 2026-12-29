#include <bits/stdc++.h>
using namespace std ;

int r , c ;
int ct = 0 , mx = 0 , mn = INT_MAX , m = 0 ;
vector<vector<char>>v ;
vector<vector<bool>>fl ;

int dy[8] = {-1,-1,0,1,1,1,0,-1} ;
int dx[8] = {0,-1,1,1,0,-1,-1,1} ;

void dfs(int ny , int nx ) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> r >> c ;
    v.resize(r,vector<char>(c)) ;
    fl.resize(r,vector<bool>(c,0)) ;

    for (int i = 0 ; i < r ; i++){
        for (int j = 0 ; j < c ; j++){
            cin >> v[i][j] ;
        }
    }

    for (int i = 0 ; i < r ; i++){
        for (int j = 0 ; j < c ; j++){
            if (!fl[i][j] && v[i][j] == '#'){
                m = 0 ;
                dfs(i,j) ;
                ct++ ;
                mx = max(m,mx) ;
                mn = min(m,mn) ;
            }
        }
    }
    if (mn == INT_MAX){
        mn = 0 ;
    }
    cout << ct << " " << mx << " " << mn << " " ;
    return 0 ;
}

void dfs(int ny , int nx){
    fl[ny][nx] = 1 ;
    m++ ;
    for (int i = 0 ; i < 8 ; i++){
        int yy = ny + dy[i] ;
        int xx = nx + dx[i] ;

        if (yy >= 0 && yy < r && xx >= 0 && xx < c){
            if (!fl[yy][xx] && v[yy][xx] == '#'){
                dfs(yy,xx) ;
            }
        }
    }
}