#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        char c ;
        cin >> c ;
        if (c == 'p'){
            int x ;
            cin >> x ;
            v.push_back(x) ;
        }
        else if (c == 'q'){
            if (!v.empty()){
                v.pop_back() ;
            }
        }
    }
    for (auto e : v){
        cout << e << " " ;
    }
    cout << "\n" ;
    cout << v.size() << "\n" ;
    return 0 ;
}