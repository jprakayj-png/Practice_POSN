#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        v.push_back(x) ;
    }

    // binary search : default
    sort(v.begin(),v.end()) ;
    int tar ;
    cin >> tar ;
    bool f = binary_search(v.begin(),v.end(),tar) ;
    if (f){
        cout << "Found\n" ;
    }
    else {
        cout << "Not Found\n" ;
    }

    // binary search if no sort and ele sort in greater to lesser 
    int t ;
    cin >> t ;
    bool fo = binary_search(v.begin(),v.end(),t,greater<int>()) ;
    if (fo){
        cout << "Found\n" ;
    }
    else {
        cout << "Not Found\n" ;
    }
    return 0 ;
}