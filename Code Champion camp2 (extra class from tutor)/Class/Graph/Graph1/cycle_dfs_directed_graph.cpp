#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

vector<int> adj[N];
int fl[N];
vector<int> past;

void dfs(int u);

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    past.resize(n+1, -1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    for (int i = 1; i <= n; i++) {
        if (!fl[i]) {
            dfs(i);
        }
    }

    return 0;
}

void dfs(int u) {
    fl[u] = 1;

    for (auto v : adj[u]) {

        if (fl[v] == 0) {
            past[v] = u;
            dfs(v);
        }

        else if (fl[v] == 1) {
            // Cycle found
            vector<int> cycle = {v};

            int x = u;

            while (x != v) {
                cycle.push_back(x);
                x = past[x];
            }

            cycle.push_back(v);

            reverse(cycle.begin(), cycle.end());

            for (auto c : cycle) {
                cout << c << " ";
            }

            cout << "\n";
        }
    }

    fl[u] = 2;
}
