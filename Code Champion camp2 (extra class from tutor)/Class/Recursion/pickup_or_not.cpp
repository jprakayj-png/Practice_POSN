#include <bits/stdc++.h>
using namespace std ;

bool found = 0 ;
vector<int>select_ans ;
int n , x ;
vector<int>a ;

void gen(int idx , int sum , vector<int>select){
    if (idx == n){
        if (sum == x){
            found = 1 ;
            select_ans = select ;
        }
        return ;
    }
    // not select a[idx]
    gen(idx+1 , sum , select) ;
    // select a[idx]
    select.push_back(idx) ;
    gen(idx+1 , sum+a[idx] , select) ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> x ;
    a.resize(n) ;

    for (int i = 0 ; i < n ; i++){
        cin >> a[i] ;
    }

    gen(0,0,vector<int>()) ;

    if (found){
        cout << "YES\n" ;
        for (auto x : select_ans){
            cout << x << " " ;
        }
    }
    else {
        cout << "NO\n" ;
    }
    return 0 ;
}