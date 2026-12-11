#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    // vector 2D vector<vector<int>>v 

    vector<vector<int>>v = {{90,76,42} , {12,56,98} , {43,22,78} , {43,50,10} , {43,22,9}} ;

    // greater<int>() 
    sort(v.begin(),v.end(),greater<vector<int>>()) ;

    for (auto e : v){
        for (auto ele : e){
            cout << ele << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}