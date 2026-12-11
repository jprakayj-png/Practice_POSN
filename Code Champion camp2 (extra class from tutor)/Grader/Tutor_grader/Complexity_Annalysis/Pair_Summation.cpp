#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;

    vector<long long> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    while (q--) {
        long long x;
        cin >> x;

        bool found = 0;

        for (int i = 0; i < n; i++) {
            long long need = x - v[i];

            if (binary_search(v.begin() + i + 1, v.end(), need)) {
                found = 1;
                break;
            }
        }

        if (found){
            cout << "YES\n" ;
        }
        else {
            cout << "NO\n" ;
        }
    }

    return 0;
}