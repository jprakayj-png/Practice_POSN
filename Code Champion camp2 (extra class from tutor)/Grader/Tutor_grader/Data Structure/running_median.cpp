#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    // Max heap: stores the smaller half
    priority_queue<long long> left;

    // Min heap: stores the larger half
    priority_queue<long long, vector<long long>, greater<long long>> right;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        // STEP 1: Insert the number
        if (left.empty() || x <= left.top()) {
            left.push(x);
        } 
        else {
            right.push(x);
        }

        // STEP 2: Balance the heaps
        if (left.size() > right.size() + 1) {
            right.push(left.top());
            left.pop();
        }

        if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }

        // STEP 3: Print the median
        cout << left.top() << "\n";
    }

    return 0;
}