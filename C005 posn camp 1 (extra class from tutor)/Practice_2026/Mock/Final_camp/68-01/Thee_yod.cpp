#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int d, p, k, m;
    cin >> d >> p >> k >> m ;

    string dist;
    cin >> dist;

    int yak = p;
    int ghost = k;

    while (yak < d && ghost < yak) {
        char current = dist[yak - 1]; // 1-based to 0-based conversion

        if (current == 'P') {
            yak += p;
        } 
        else if (current == 'X') {
            yak += m;
            ghost += k;
        } 
        else {
            yak += p;
            ghost += k;
        }
    }

    if (ghost >= yak) {
        cout << "NO " << yak << "\n";
    } 
    else {
        
        cout << "YES " << yak - ghost << "\n";
    }

    return 0;
}