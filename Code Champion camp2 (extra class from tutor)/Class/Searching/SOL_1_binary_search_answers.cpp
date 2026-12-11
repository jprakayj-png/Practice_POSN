#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long p;
    cin >> p;

    long long l = 1, r = p + 1;
    long long ans = -1;

    while (l <= r) {
        long long mid = l + (r - l) / 2;

        if (mid * mid > p) {
            ans = mid;
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }

    cout << ans << '\n';
}