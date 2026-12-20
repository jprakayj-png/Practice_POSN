#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> v;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    v.resize(n);

    for (int i = 0; i < n; i++){
        cin >> v[i];
    }

    long long ct = 0;

    for (int i = 0; i < n-1; i++){
        for (int j = i+1; j < n; j++){
            if (v[i] > v[j]){
                ct++;
            }
        }
    }

    cout << ct << "\n";

    return 0;
}