#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n , x ;
    cin >> n >> x ;
    while(n--){
        char c ;
        cin >> c ;
        if (c == 'p'){
            int m ;
            cin >> m ;
            v.push_back(m) ;
        }
        else if (c == 'q'){
            if (!v.empty()){
                v.pop_back() ;
            }
        }
    }
    auto it = v.begin() ;
    while(it != v.end()){
        if (*it == x){
            v.erase(it) ;
        }
        else {
            it++ ;
        }
    }
    for (auto i : v){
        cout << i << " " ;
    }
    return 0 ;
}