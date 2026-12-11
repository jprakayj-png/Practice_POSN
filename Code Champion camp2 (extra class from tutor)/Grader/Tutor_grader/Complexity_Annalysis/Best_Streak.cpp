#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    long long ans = LLONG_MIN;
    long long cur = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        cur = max(x, cur + x);
        ans = max(ans, cur);
    }

    cout << ans << '\n';
}