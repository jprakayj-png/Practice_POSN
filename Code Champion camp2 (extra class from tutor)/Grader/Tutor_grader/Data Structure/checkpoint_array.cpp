#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        v.push_back(x) ;
    }
    int o ;
    cin >> o ;
    while(o--){
        string cmd ;
        cin >> cmd ;
        if (cmd == "insert"){
            int pos , x ;
            cin >> pos >> x ;
            v.insert(v.begin()+pos,x) ;
            cout << v.size() << " " ;
            for (auto ele : v){
                cout << ele << " " ;
            }
            cout << "\n" ;
        }
        else if (cmd == "erase"){
            int pos , m ;
            cin >> pos >> m ;
            v.erase(v.begin()+pos , v.begin()+pos+m) ;
            cout << v.size() << " " ;
            for (auto ele : v){
                cout << ele << " " ;
            }
            cout << "\n" ;
        }
        else if (cmd == "find"){
            int x ;
            cin >> x ;
            auto f = find(v.begin(),v.end(),x) ;
            if (f != v.end()){
                cout << f - v.begin() << "\n" ;
            }
            else {
                cout << -1 << "\n" ;
            }
        }
        else if (cmd == "count"){
            int x ;
            cin >> x ;
            int ct = count(v.begin(),v.end(),x) ;
            cout << ct << "\n" ; 
        }
        else if (cmd == "reverse"){
            reverse(v.begin(),v.end()) ;
            cout << v.size() << " " ;
            for (auto ele : v){
                cout << ele << " " ;
            }
            cout << "\n" ;
        }
    }
    return 0 ;
}