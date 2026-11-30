#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    // Optimize input/output operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<int> a(N);
    int max_h = 0;
    for (int i = 0; i < N; ++i) {
        cin >> a[i];
        if (a[i] > max_h) {
            max_h = a[i];
        }
    }

    // Print the graph from top height (max_h) down to level 1
    for (int h = max_h; h >= 1; --h) {
        string line = "";
        for (int i = 0; i < N; ++i) {
            if (a[i] >= h) {
                // Add leading spaces to reach the correct column position
                while ((int)line.length() < i + (h - 1)) {
                    line += ' ';
                }
                line += '/';
            }
        }
        cout << line << "\n";
    }

    return 0;
}