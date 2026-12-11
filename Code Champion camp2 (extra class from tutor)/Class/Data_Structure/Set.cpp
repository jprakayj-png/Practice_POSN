#include <bits/stdc++.h>
using namespace std;

set<int> s;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    while (n--) {
        string order;
        cin >> order;

        if (order == "add") {
            int x;
            cin >> x;
            s.insert(x);
        }

        else if (order == "remove") {
            int x;
            cin >> x;

            if (s.erase(x) == 0) {
                cout << "invalid\n";
            }
        }

        else if (order == "check") {
            int x;
            cin >> x;

            if (s.find(x) != s.end()) {
                cout << "YES\n";
            } 
            else {
                cout << "NO\n";
            }
        }

        else if (order == "get_size") {
            cout << s.size() << "\n";
        }

        else if (order == "get_min") {
            if (s.empty()) {
                cout << "invalid\n";
            } 
            else {
                cout << *s.begin() << "\n";
            }
        }

        else if (order == "get_max") {
            if (s.empty()) {
                cout << "invalid\n";
            } 
            else {
                auto itr = s.end() ;
                itr-- ;
                cout << *itr << "\n";
            }
        }

        else if (order == "get_2nd_min") {
            if (s.size() < 2) {
                cout << "invalid\n";
            } 
            else {
                auto it = s.begin() ;
                it++ ;
                cout << *it << "\n";
            }
        }

        else if (order == "get_2nd_max") {
            if (s.size() < 2) {
                cout << "invalid\n";
            } 
            else {
                auto it = s.end() ;
                it-- ;
                it-- ;
                cout << *it << "\n";
            }
        }
    }
    return 0;
}