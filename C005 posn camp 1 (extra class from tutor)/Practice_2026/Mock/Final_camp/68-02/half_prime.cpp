#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    cin >> n;

    vector<bool> p(n+1, 1);
    p[0] = p[1] = 0 ;

    for (long long i = 2; i*i <= n; i++) {
        if (p[i]) {
            for (long long j = i*i; j <= n; j += i) {
                p[j] = 0 ;
            }
        }
    }

    vector<int> prime;
    for (int i = 2; i <= n; i++) {
        if (p[i]){
            prime.push_back(i);
        } 
    }

    int pos = prime.size() / 2;
    cout << prime[pos-1] << "\n";
    return 0;
}
