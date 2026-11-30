#include <bits/stdc++.h>
using namespace std;

void dfs(int pos, int n, vector<char>& s, bool prevWasB) {
    // pos is the current index to fill (1 .. n-2). When pos == n-1, we're done.
    if (pos == n-1) {
        // finished filling interior, print result
        for (char c : s){
            cout << c ;
        } 
        cout << '\n';
        return;
    }

    // Option 1: put 'A' at pos
    s[pos] = 'A';
    dfs(pos + 1, n, s, false);

    // Option 2: put 'B' at pos (only if previous wasn't B)
    if (!prevWasB) {
        s[pos] = 'B';
        dfs(pos + 1, n, s, true);
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n ;

    if (n <= 0) return 0;

    // Handle small n explicitly
    if (n == 1) {
        cout << "A\n";
        return 0;
    }
    if (n == 2) {
        cout << "AA\n";
        return 0;
    }

    // n >= 3
    vector<char> s(n, 'A');
    s[0] = 'A';
    s[n-1] = 'A';

    // start filling from position 1 (second char), prevWasB = false
    dfs(1, n, s, false);

    return 0;
}
