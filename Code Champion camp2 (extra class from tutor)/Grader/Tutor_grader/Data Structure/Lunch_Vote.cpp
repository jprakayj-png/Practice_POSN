#include <bits/stdc++.h>
using namespace std ;

map<string,int>vote ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string name ;
        cin >> name ;
        vote[name]++ ;
    }
    int mx = 0 ;
    string win ;
    for (auto v : vote){
        cout << v.first << " " << v.second << "\n" ;
        if (v.second > mx){
            mx = v.second ;
            win = v.first ;
        }
    }
    cout << win << "\n" ;
    return 0 ;
}