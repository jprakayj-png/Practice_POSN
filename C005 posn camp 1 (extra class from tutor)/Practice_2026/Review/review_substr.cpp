#include <bits/stdc++.h>

using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string str , sub ;
    cin >> str >> sub ;
    size_t pos = str.find(sub) ;
    if (pos == string::npos){
        cout << "Not found\n" ;
    }
    else {
        cout << "Found at " << pos << "\n" ;
    }
    return 0 ;
}