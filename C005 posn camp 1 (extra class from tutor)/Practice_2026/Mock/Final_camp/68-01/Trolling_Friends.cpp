#include <bits/stdc++.h>
using namespace std;

#define pi M_PI
#define g 9.8

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    double h1, h2, u, x, t;
    cin >> h1 >> h2 >> u >> x >> t;

    
    double kept = ((h2 - h1) / 100.0 - x + 0.5 * g * t * t) / (u * t);

   
    kept = max(-1.0, min(1.0, kept));

    double angle = asin(kept) * 180.0 / pi;

    
    cout << (int)ceil(angle) << "\n";
    return 0;
}
