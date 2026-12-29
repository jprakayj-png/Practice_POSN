#include <bits/stdc++.h>
using namespace std ;

const int N = 2e3 + 20 ;
char v[N][N] ;
bool fl[N][N] ;
int n , m , ct = 0 ;

int dy[8] = {-1,-1,0,1,1,1,0,-1} ;
int dx[8] = {0,-1,1,1,0,-1,-1,1} ;

void dfs(int ny , int nx) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> m ;

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            cin >> v[i][j] ;
        }
    }

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            if (v[i][j] == '1' && !fl[i][j]){
                dfs(i,j) ;
                ct++ ;
            }
        }
    }

    cout << ct << "\n" ;
    return 0 ;
}

void dfs(int ny , int nx){
    if (v[ny][nx] == '1' && !fl[ny][nx]){
        fl[ny][nx] = 1 ;
        for (int i = 0 ; i < 8 ; i++){
            int yy = ny + dy[i] ;
            int xx = nx + dx[i] ;
            if (yy >= 0 && yy < n && xx >= 0 && xx < m){
                if (!fl[yy][xx] && v[yy][xx] == '1'){
                    dfs(yy,xx) ;
                }
            }
        }
    }
}