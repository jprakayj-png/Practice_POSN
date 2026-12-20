#include <bits/stdc++.h>
using namespace std ;

vector<pair<int,pair<int,pair<int,string>>>>v ;

bool cmp(const pair<int,pair<int,pair<int,string>>>&l , const pair<int,pair<int,pair<int,string>>>&r){
    if (l.first == r.first){
        if (l.second.first == r.second.first){
            if (l.second.second.first == r.second.second.first){
                return l.second.second.second < r.second.second.second ;
            }
            return l.second.second.first > r.second.second.first ;
        }
        return l.second.first < r.second.first ;
    }
    return l.first > r.first ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    while(n--){
        string n , b ;
        int a , h , m ;
        cin >> n >> a >> h >> b ;
        if (b == "B"){
            m = 4 ;
        }
        else if (b == "A"){
            m = 3 ;
        }
        else if (b == "O"){
            m = 2 ;
        }
        else {
            m = 1 ;
        }
        v.push_back({m,{a,{h,n}}}) ;
    }
    sort(v.begin(),v.end(),cmp) ;
    int order = 1 ;
    for (auto i : v){
        cout << order << ". " << i.second.second.second << "\n" ;
        order++ ;
    }
    return 0 ;
}