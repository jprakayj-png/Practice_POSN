#include <bits/stdc++.h>
using namespace std;

vector<long long> v;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n, sh;
    cin >> n >> sh;
    v.resize(n);
    for (size_t i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    while (sh--) {
        long long p, R;
        cin >> p >> R;
        long long l = p - R;
        long long r = p + R;

        if (r < v[0] || l > v.back()) {
            cout << 0 << " " << -1 << "\n";
        } else {
            auto fl = lower_bound(v.begin(), v.end(), l);
            auto fr = upper_bound(v.begin(), v.end(), r);

            if (fr - fl == 0) {
                cout << 0 << " " << -1 << "\n";
            } else {
                long long dist = LLONG_MAX;

                // check edges
                dist = min(dist, abs(*fl - p));
                dist = min(dist, abs(*(fr - 1) - p));

                // check around p
                auto it = lower_bound(v.begin(), v.end(), p);
                if (it != v.end() && it >= fl && it < fr)
                    dist = min(dist, abs(*it - p));
                if (it != v.begin() && (it - 1) >= fl && (it - 1) < fr)
                    dist = min(dist, abs(*(it - 1) - p));

                cout << fr - fl << " " << dist << "\n";
            }
        }
    }
    return 0;
}
