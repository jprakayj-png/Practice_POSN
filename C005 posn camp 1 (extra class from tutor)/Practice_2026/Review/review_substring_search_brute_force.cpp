#include <bits/stdc++.h>
using namespace std ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    string str , sub ;
    getline(cin,str) ;
    getline(cin,sub) ;
    int n = str.size() ;
    int m = sub.size() ;
    for (int i = 0 ; i <= n - m ; i++){
        bool f = 1 ;
        for (int j = 0 ; j < m ; j++){
            if (str[i+j] != sub[j] ){
                f = 0 ;
                break ;
            }
        }
        if (f){
            cout << "Found at position : " << i + 1 << "\n" ;
            return 0 ;
        }
    }
    cout << "No matching\n" ;
    return 0 ;
}