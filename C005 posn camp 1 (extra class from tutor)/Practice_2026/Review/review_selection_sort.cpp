#include <bits/stdc++.h>
using namespace std ;

void selection_sort(vector<int>&v) ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    // input
    int n ;
    cin >> n ;
    vector<int>v(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }

    selection_sort(v) ;
    
    // printing
    for (int i = 0 ; i < n ; i++){
        cout << v[i] << " " ;
    }

    return 0 ;    
}

void selection_sort(vector<int>&v){
    int n = v.size() ;
    for (int i = 0 ; i < n - 1 ; i++){
        int pmn = i ;
        for (int j = i + 1 ; j < n ; j++){
            if (v[j] < v[pmn]){
                pmn = j ;
            }
        }
        int temp = v[i] ;
        v[i] = v[pmn] ;
        v[pmn] = temp ; 
    }
}