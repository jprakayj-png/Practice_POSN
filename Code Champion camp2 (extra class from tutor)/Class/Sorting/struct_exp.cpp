#include <bits/stdc++.h>
using namespace std ;

struct people{
    int age ;
    string name ;
};

bool cmp(const people &l , const people &r) {
    if (l.age != r.age){
        return l.age < r.age ;
    }
    return l.name < r.name ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
   
    people p1 = {20 , "Bingo"} ;
    people p2 = {99 , "Adam"} ;
    people p3 = {8 , "John"} ;
    people p4 = {20 , "Banana"} ;

    vector<people>v = {p1,p2,p3,p4} ;
    sort(v.begin(),v.end(),cmp) ;

    for (auto e : v){
        cout << e.age << " : " << e.name << "\n" ;
    }
    return 0 ;
}