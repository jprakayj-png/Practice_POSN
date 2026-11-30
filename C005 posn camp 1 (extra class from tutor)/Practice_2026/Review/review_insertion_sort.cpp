#include <bits/stdc++.h>
using namespace std ;

void insertion_sort(vector<int> &v) ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    // input
    int n ;
    cin >> n ;
    vector<int>v(n) ;
    for (int i = 0 ; i < n ; i++){
        cin >> v[i] ;
    }

    insertion_sort(v) ;
    
    //printing
    for(int i = 0 ; i < n ; i++){
        cout << v[i] << " " ;
    } 
    return 0 ;
}

// insertion_sort
void insertion_sort(vector<int> &v){
    int n = v.size() ;
    for (int i = 1 ; i < n ; i++){
        int k = v[i] ;
        int j = i - 1 ;
        while(j >= 0 && v[j] > k){
            v[j+1] = v[j] ;
            j-- ;
        }
        v[j+1] = k ;
    }
}