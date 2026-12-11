#include <bits/stdc++.h>
using namespace std ;

map<char , pair<int,int>>mp ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    for (int i = 0 ; i < 26 ; i++){
        char ch = char('a' + i) ;
        mp[ch] = {0,0} ;
    }
    int n ;
    cin >> n ;
    while(n--){
        char ch ;
        cin >> ch ;
        if (ch >= 'A' && ch <= 'Z'){
            char c = tolower(ch);
            mp[c].second++;
        }
        else if (ch >= 'a' && ch <= 'z'){
            mp[ch].first++;
        }
    }
    for (auto m : mp){
        cout << m.first << " : " << m.second.first << " " << m.second.second << "\n" ;
    }
    return 0 ;
}