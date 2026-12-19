#include <bits/stdc++.h>
using namespace std ;

vector<pair<int,string>>v ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        int o ;
        string name ;
        cin >> o >> name ;
        v.push_back({o,name}) ;
    }
    sort(v.begin(),v.end()) ;
    cout << v[v.size()-1].second << "\n" ;
    cout << v[0].second << "\n" ;
    return 0 ;
}