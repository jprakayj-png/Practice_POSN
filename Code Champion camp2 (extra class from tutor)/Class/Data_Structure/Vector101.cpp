#include <bits/stdc++.h> 
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    vector<int>v(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    int m ;
    cin >> m ;
    while(m--){
        string order ;
        cin >> order ;
        if (order == "rev"){
            reverse(v.begin(),v.end()) ;
        }
        else if (order == "add"){
            int da , pos ;
            cin >> da >> pos ;
            v.insert(v.begin()+pos , da) ;
        }
        else if (order == "delete1"){
            int pos ;
            cin >> pos ;
            v.erase(v.begin()+pos) ;
        }
        else if (order == "deleteN"){
            int e ;
            cin >> e ;
            vector<int>pos(e) ;
            for (int i = 0 ; i < e ; i++){
                cin >> pos[i] ;
            }
            sort(pos.begin(),pos.end(),greater<int>()) ;
            for (auto p : pos){
                v.erase(v.begin() + p) ;
            }
        }

        for (auto x : v){
            cout << x << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}