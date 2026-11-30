#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, d;
    cin >> m >> d; // m = month, d = weekday index (Mon=1, Tue=2, ...)

    int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int sum = 0;

    if (m <= 8) {
        // remaining days in current month if starting at day 1
        sum += days[m] - 1;
        // add full months until July
        for (int i = m + 1; i < 8; i++) {
            sum += days[i];
        }
        // add 12 days of August
        sum += 12;
    } else {
        // remaining days in current month if starting at day 1
        sum += days[m] - 1;
        // add full months backwards until September
        for (int i = m - 1; i > 8; i--) {
            sum += days[i];
        }
        // add days from August 13 to end of August (31 - 12 = 19)
        sum += 19;
    }

    // adjust by weekday offset
    int ans = (sum - (d - 1)) % 7;
    if (ans <= 0) ans += 7;

    cout << ans << "\n";
    return 0;
}
