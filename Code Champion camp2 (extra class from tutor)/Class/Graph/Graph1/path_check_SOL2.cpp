#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
bool flag[N][N];
char a[N][N];

int n, m;
int i1, i2, jj1, j2;

int dy[4] = {-1,0,1,0} ;
int dx[4] = {0,-1,0,1} ;

void dfs(int ui, int uj){
    flag[ui][uj] = 1;
    for (int i = 0 ; i < 4 ; i++){
        int vi = ui + dy[i] ;
        int vj = uj + dx[i] ;

        if (vi >= 0 && vi < n && vj >= 0 and vj < m){
            if (!flag[vi][vj] && a[vi][vj] == '#'){
                dfs(vi,vj) ;
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> m;
    cin >> i1 >> jj1 >> i2 >> j2;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cin >> a[i][j];
        }
    }

    
    dfs(i1, jj1);

    if (flag[i2][j2]){
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
    }

    return 0;
}