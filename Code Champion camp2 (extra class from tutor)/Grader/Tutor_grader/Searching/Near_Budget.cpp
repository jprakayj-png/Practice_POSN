#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<long long> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    while (m--) {
        long long x;
        cin >> x;

        auto it = lower_bound(v.begin(), v.end(), x);

        if (it == v.begin()) {
            cout << *it << "\n";
        }
        else if (it == v.end()) {
            cout << v.back() << "\n";
        }
        else {
            long long r = *it;        
            long long l = *(it - 1); 

            if (abs(x - l) <= abs(r - x))
                cout << l << "\n";
            else
                cout << r << "\n";
        }
    }

    return 0;
}