#include <bits/stdc++.h>
using namespace std ;

int n , m , q , ct ;
int si , sj , ei , ej ;
const int N = 1e3 + 10 ;
char v[N][N] ;
bool fl[N][N][11] ; // 0 = use quota 0 times
                    // 1 = use quota 1 times
                    // 2 = use quota 2 times
                    // .....................
                    // 10 = use quota 10 times

// normal move
int dy[4] = {1,0,-1,0} ;
int dx[4] = {0,1,0,-1} ;

// quota move
int qdy[4] = {-1,1,1,-1} ;
int qdx[4] = {1,1,-1,-1} ;

void bfs(int si , int sj) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    cin >> n >> m >> q ;
    cin >> si >> sj >> ei >> ej ;

    ct = q ;

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            cin >> v[i][j] ;
        }
    }

    bfs(si,sj) ;

    for (int i = 0 ; i <= q ; i++){
        if (fl[ei][ej][i]){
            cout << "YES\n" ;
            return 0 ;
        }
    }
    cout << "NO\n" ;
    return 0 ;
}

void bfs(int si , int sj){
    queue<pair<pair<int,int>,int>>q ;
    fl[si][sj][0] = 1 ;
    q.push({{si,sj},0}) ;
    while(!q.empty()){
        int ui = q.front().first.first ;
        int uj = q.front().first.second ;
        int k = q.front().second ;
        q.pop() ;
        
        // normal move
        for (int i = 0 ; i < 4 ; i++){
            int vi = ui + dy[i] ;
            int vj = uj + dx[i] ;
            if (vi >= 0 && vi < n && vj >= 0 && vj < m){
                if (!fl[vi][vj][k] && v[vi][vj] == '#'){
                    fl[vi][vj][k] = 1 ;
                    q.push({{vi,vj},k}) ;
                }
            }
        }

        // check if use all quota
        if (k >= ct){
            continue ;
        }

        // use quota 
        for (int i = 0 ; i < 4 ; i++){
            int vi = ui + qdy[i] ;
            int vj = uj + qdx[i] ;
            if (vi >= 0 && vi < n && vj >= 0 && vj < m){
                if (!fl[vi][vj][k+1] && v[vi][vj] == '#'){
                    fl[vi][vj][k+1] = 1 ;
                    q.push({{vi,vj},k+1}) ;
                }
            }
        }
    }
}