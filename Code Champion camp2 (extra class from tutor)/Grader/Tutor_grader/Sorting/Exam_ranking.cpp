#include <bits/stdc++.h>
using namespace std;

vector<pair<int, pair<int, int>>> v;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int a, m, s, e;
        cin >> a >> m >> s >> e;

        int total = m + s + e;

        v.push_back({total, {m, -a}});
    }

    sort(v.begin(), v.end(), greater<pair<int, pair<int, int>>>());

    int rank = 1;

    for (int i = 0; i < n; i++) {

        if (i > 0) {
            if (v[i].first != v[i - 1].first ||
                v[i].second.first != v[i - 1].second.first) {
                rank = i + 1;
            }
        }

        cout << rank << " " << -v[i].second.second << "\n";
    }

    return 0;
}