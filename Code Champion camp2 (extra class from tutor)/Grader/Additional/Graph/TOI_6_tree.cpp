#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    for (int i = 0 ; i < 5 ; i++){
        int n ;
        cin >> n ;
        vector<pair<int,int>>edge1 ;
        vector<pair<int,int>>edge2 ;
        int u , v ; 
        for (int i = 1 ; i <= 2 * (n-1) ; i++){
            if (i % 2 != 0){
                cin >> u ;
            }
            else {
                cin >> v ;
                if (u > v){
                    swap(u,v) ;
                }
                edge1.push_back({u,v}) ;
            }
        }
        for (int i = 1 ; i <= 2 * (n-1) ; i++){
            if (i % 2 != 0){
                cin >> u ;
            }
            else {
                cin >> v ;
                if (u > v){
                    swap(u,v) ;
                }
                edge2.push_back({u,v}) ;
            }
        }
        sort(edge1.begin(),edge1.end()) ;
        sort(edge2.begin(),edge2.end()) ;

        if (edge1 == edge2){
            cout << "Y" ;
        }
        else {
            cout << "N" ;
        }
    }
    return 0 ;
}