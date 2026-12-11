#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    // sort string in vector

    vector<string>str = {"abba" , "bombar" , "coraonelli" , "abcamour" , "finacio" , "bombardia" , "bombae"} ;
    
    // sort using default
    sort(str.begin(),str.end()) ;

    for (auto s : str){
        cout << s << "\n" ;
    }
    return 0 ;
}