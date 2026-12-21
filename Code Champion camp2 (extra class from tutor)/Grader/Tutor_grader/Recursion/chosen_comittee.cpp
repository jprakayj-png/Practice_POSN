#include <bits/stdc++.h>
using namespace std ;

int n , r , m , c = 0 ;
vector<vector<bool>>ban ;
vector<int>v ;
vector<vector<int>>ans ;
vector<int>temp ;

void combo(int s) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> r >> m ;
    for (int i = 0 ; i < n ; i++){
        v.push_back(i+1)    ;
    }
    ban.resize(n+1,vector<bool>(n+1,0)) ;
    while(m--){
        int m1 , m2 ;
        cin >> m1 >> m2 ;
        ban[m1][m2] = 1 ;
        ban[m2][m1] = 1 ;
    }
    combo(0) ;
    cout << ans.size() << "\n" ;
    for (auto a : ans){
        for (auto e : a){
            cout << e << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}

void combo(int s){
    if (temp.size() == r){
        ans.push_back(temp) ;
        return ;
    }
    for (int i = s ; i < n ; i++){
        bool ok = 1 ;
        for (auto x : temp){
            if(ban[x][v[i]]){
                ok = 0 ;
                break ;
            }
        }
        if (!ok){
            continue ;
        }
        temp.push_back(v[i]) ;
        combo(i+1) ;
        temp.pop_back() ;
    }
}