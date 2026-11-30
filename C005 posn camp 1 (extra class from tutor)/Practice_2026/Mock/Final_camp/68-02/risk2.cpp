#include <bits/stdc++.h>
using namespace std;

long long largestPowerOf2(long long n) {
    long long p = 1;
    while (p <= n) p <<= 1;
    return p >> 1;
}

long long josephus2(long long n) {
    long long p = largestPowerOf2(n);
    return 2 * (n - p) + 1;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n;
    cin >> n;
    cout << josephus2(n) << "\n";
    return 0;
}
