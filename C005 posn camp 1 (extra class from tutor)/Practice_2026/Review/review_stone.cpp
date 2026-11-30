#include <bits/stdc++.h>
using namespace std ;

int n ;
string pat ;

void show(int x) {
    if (x == n){
        cout << pat << "\n" ;
        return ;
    }
    else {
        for (auto ch : {'A' , 'B'}){
            if (ch == 'B' && x > 0 && x < n-1 && pat[x-1] != 'A'){
                continue ;
            }
            else if (ch == 'B' && x == n-1){
                continue ;
            }
            else if (ch == 'B' && x == 0){
                continue ;
            }
            else {
                pat.push_back(ch) ;
                show(x+1) ;
                pat.pop_back() ;
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n ;
    if (n == 1){
        cout << "A\n" ;
    }
    else if (n == 2){
        cout << "AA\n" ;
    }
    else {
        show(0) ;
    }
    return 0 ;
}