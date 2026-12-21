#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;
int n , tar , ct = 0 ;

void choose(int pick , int amt) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> n >> tar ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }
    choose(0,0) ;
    cout << ct << "\n" ;
    return 0 ;
}

void choose(int pick , int amt){
    if (amt > tar){
        return ;
    }
    if (pick == n){
        if (amt == tar){
            ct++ ;
        }
        return ;
    }
    choose(pick+1 , amt+v[pick]) ;
    choose(pick+1,amt) ;
}