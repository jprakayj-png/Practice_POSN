#include <bits/stdc++.h>
using namespace std ;

bool cmp(int &l , int &r){
    return l > r ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    vector<int>v = {22 , 15 , 30 , 98 , 75 , 41 , 0 , 9 , 99} ;
    
    sort(v.begin() , v.end() , cmp) ;

    for (auto ele : v){
        cout << ele << " " ;
    }

    return 0 ;
}