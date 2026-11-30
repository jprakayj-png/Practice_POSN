#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    v.resize(n) ;
    
    // Insert value in vector
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }

    // bubble sort 
    for (int i = 0 ; i < n - 1 ; i++){
        for (int j = i + 1 ; j < n ; j++){
            if (v[i] > v[j]){
                // swap(v[i],v[j]) ;
                int temp = v[j] ;
                v[j] = v[i] ;
                v[i] = temp ;
            }
        }
    }

    // printing
    for (int i = 0 ; i < n ; i++){
        cout << v[i] << " " ;
    }

    return 0 ;
}