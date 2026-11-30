#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    char a ;
    int k ;
    cin >> a >> k ;
    int m = k % 26 ;
    if (a + k > 'Z'){
        cout << char('A' + (a + m - 1 - 'Z')) << "\n" ;
    }
    else {
        cout << char(a+m) << "\n" ;
    }
    return 0 ;
}