#include <bits/stdc++.h>
using namespace std ;

const int N = 1e3 + 10 ;
char v[N][N] ;
bool fl[N][N][2] ; // [i][j][0] = position (i,j) didn't use quota
                  //  [i][j][1] = position (i,j) use quota

int n , m ;
int si , sj , ei , ej ;

// normal move
int dy[4] = {-1,0,1,0} ;
int dx[4] = {0,1,0,-1} ;

// quota move
int qdy[4] = {-1,1,1,-1} ;
int qdx[4] = {1,1,-1,-1} ;

void bfs(int si , int sj) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> m ;
    cin >> si >> sj >> ei >> ej ;
    
    

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            cin >> v[i][j] ;
        }
    }

    bfs(si,sj) ;

    if (fl[ei][ej][0] || fl[ei][ej][1]){
        cout << "YES\n" ;
    }
    else {
        cout << "NO\n" ;
    }

    return 0 ;
}

void bfs(int si , int sj){
    queue<pair<pair<int,int>,int>>q;
    fl[si][sj][0] = 1 ;
    q.push({{si,sj},0}) ;
    while(!q.empty()){
        int ui = q.front().first.first ;
        int uj = q.front().first.second ;
        int k = q.front().second ;
        q.pop() ;
        
        // not using quota 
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
        
        // Check whether quota had been used
        if (k == 1){
            continue ;
        }

        // using quota (guarantee hadn't use quota : Know by the if above)
        // (ui,uj) , k = 0 -----> (vi,vj) , k = 1
        for (int i = 0 ; i < 4 ; i++){
            int vi = ui + qdy[i] ;
            int vj = uj + qdx[i] ;
            if (vi >= 0 && vi < n && vj >= 0 && vj < m){
                if(!fl[vi][vj][1] && v[vi][vj] == '#'){
                    fl[vi][vj][1] = 1 ;
                    q.push({{vi,vj},1}) ;
                }
            }
        }
    }
}