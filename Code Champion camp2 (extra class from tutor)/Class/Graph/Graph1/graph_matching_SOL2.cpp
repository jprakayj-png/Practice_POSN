#include <bits/stdc++.h>
using namespace std ;

using pii = pair<int,int> ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n1 , m1 ;
    cin >> n1 >> m1 ;
    vector<pii>edge1 ;

    for (int i = 0 ; i < m1 ; i++){
        int u , v ;
        cin >> u >> v ;
        if (u > v){
            swap(u,v) ;
        }
        edge1.push_back({u,v}) ;
    }

    int n2 , m2 ;
    cin >> n2 >> m2 ;
    vector<pii>edge2 ;

    for (int i = 0 ; i < m2 ; i++){
        int u , v ;
        cin >> u >> v ;
        if (u > v){
            swap(u,v) ;
        }
        edge2.push_back({u,v}) ;
    }

    sort(edge1.begin(),edge1.end()) ;
    sort(edge2.begin(),edge2.end()) ;

    if (edge1 == edge2){
        cout << "SAME\n" ;
    }
    else {
        cout << "DIFF\n" ;
    }

    return 0 ;
}