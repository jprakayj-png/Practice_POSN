#include <bits/stdc++.h>
using namespace std;

int n;
string light;
vector<string> pat;

void permu(string s) {
    if ((int)s.size() == n) {
        pat.push_back(s);
        return;
    }

    int pos = s.size();

    if (light[pos] == 'x') {
        s.push_back('0');
        permu(s);
    }
    else { // light[pos] == '.'

        // ใส่ 0 ได้เสมอ
        s.push_back('0');
        permu(s);
        s.pop_back();

        // ใส่ 1 ได้ก็ต่อเมื่อไม่ติดกับ 1 ก่อนหน้า
        if (s.empty() || s.back() == '0') {
            s.push_back('1');
            permu(s);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    cin >> light;

    permu("");

    cout << pat.size() << "\n";

    for (auto &p : pat) {
        cout << p << "\n";
    }

    return 0;
}