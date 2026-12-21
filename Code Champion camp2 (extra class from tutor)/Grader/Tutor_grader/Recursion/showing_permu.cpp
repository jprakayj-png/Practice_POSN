#include <bits/stdc++.h>
using namespace std ;

int n ;
vector<string>v ;
vector<string>k ;
vector<bool>use ;
vector<vector<string>>ans ;

void permu() ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n ;
    v.resize(n) ;
    use.resize(n,0) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    sort(v.begin(),v.end()) ; 
    permu() ;
    cout << ans.size() << "\n" ;
    for (auto a : ans) {
        for (auto e : a){
            cout << e << " " ;
        }
        cout << "\n" ;
    }    
    return 0 ;
}

void permu(){
    if (k.size() == n){
        ans.push_back(k) ;
        return ;
    }
    for (int i = 0 ; i < n ; i++){
        if (use[i]){
            continue ;
        }
        if (i > 0 && v[i] == v[i-1] && !use[i-1]){
            continue ;
        }
        k.push_back(v[i]) ;
        use[i] = 1 ;
        permu() ;
        k.pop_back() ;
        use[i] = 0 ;
        
    }
}