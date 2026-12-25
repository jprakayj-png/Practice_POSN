#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
bool flag[N][N];
char a[N][N];

int n, m;
int i1, i2, jj1, j2;

void dfs(int ui, int uj){
    flag[ui][uj] = 1;

    // Move up
    if (ui-1 >= 0 && !flag[ui-1][uj] && a[ui-1][uj] == '#'){
        dfs(ui-1, uj);
    }

    // Move right (FIXED)
    if (uj+1 < m && !flag[ui][uj+1] && a[ui][uj+1] == '#'){
        dfs(ui, uj+1);
    }

    // Move down (FIXED)
    if (ui+1 < n && !flag[ui+1][uj] && a[ui+1][uj] == '#'){
        dfs(ui+1, uj);
    }

    // Move left
    if (uj-1 >= 0 && !flag[ui][uj-1] && a[ui][uj-1] == '#'){
        dfs(ui, uj-1);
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