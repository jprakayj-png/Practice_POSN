#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string str ;
    cin >> str ;
    vector<pair<char,pair<int,int>>>ch ;    
    for (int i = 0 ; i < 26 ; i++){
        ch.push_back({(char('a' + i)) , {0,0}}) ;
    }
    for(auto s : str){
        if (s >= 'A' && s <= 'Z'){
            ch[s - 'A'].second.second++ ;
        }
        else if (s >= 'a' && s <= 'z'){
            ch[s - 'a'].second.first++ ;
        }
    }

    for (auto c : ch){
        cout << c.first << " : " << c.second.first << " " << c.second.second << "\n" ;
    }

    return 0 ;
}