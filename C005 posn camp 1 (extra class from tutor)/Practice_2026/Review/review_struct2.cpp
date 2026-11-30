#include <bits/stdc++.h>
using namespace std ;

vector<pair<string,float>>v ;

struct Product{
    string name ;
    float price ;
};

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    for (int i = 0 ; i < 3 ; i++){
        Product p ;
        cin >> p.name >> p.price ;
        v.push_back({p.name,p.price}) ;
    }

    for (int i = 0 ; i < 3 ; i++){
        cout << v[i].first << " " << v[i].second << "\n" ;
    }
    return 0 ;
}