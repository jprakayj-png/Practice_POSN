#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    vector<int>v = {3 , 4 , 1 , 10 , 34 , 67 , 20} ;
    // structure 
    // sort(first position to sort , last position - 1 to sort , how to sort)

    // 1 default 
    // sort(v.begin(),v.end()) ;

    // 2 greater<int>() 
    // sort(v.begin(),v.end(),greater<int>()) ;
    
    // 3 less<int>() 
    sort(v.begin(),v.end(),less<int>()) ;
    for (auto ele : v){
        cout << ele << " " ;
    }
    return 0 ;
}