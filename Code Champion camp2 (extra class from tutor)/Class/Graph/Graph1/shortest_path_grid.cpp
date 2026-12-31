#include <bits/stdc++.h>
using namespace std ;

int n , m ;
int si , sj , ei , ej ;

vector<vector<char>>v ;
vector<vector<int>>dist ;

int dy[4] = {-1,0,1,0} ;
int dx[4] = {0,1,0,-1} ;

void bfs(int si , int sj) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    cin >> n >> m ;
    cin >> si >> sj >> ei >> ej ;

    v.resize(n,vector<char>(m)) ;
    dist.resize(n,vector<int>(m,-1)) ;

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < m ; j++){
            cin >> v[i][j] ;
        }
    }

    bfs(si,sj) ;

    cout << dist[ei][ej] << "\n" ;
    return 0 ;
}

void bfs(int si , int sj) {
    dist.resize(n,vector<int>(m,-1)) ;
    queue<pair<int,int>>q ;
    dist[si][sj] = 0 ;
    q.push({si,sj}) ;
    
    while(!q.empty()){
        int ui = q.front().first ;
        int uj = q.front().second ;
        q.pop() ;
        for (int i = 0 ; i < 4 ; i++){
            int vi = ui + dy[i] ;
            int vj = uj + dx[i] ;
            if (vi >= 0 && vi < n && vj >= 0 && vj < m){
                if (dist[vi][vj] == -1 && v[vi][vj] == '#'){
                    dist[vi][vj] = dist[ui][uj] + 1 ;
                    q.push({vi,vj}) ;
                }
            }
        }
    }
}