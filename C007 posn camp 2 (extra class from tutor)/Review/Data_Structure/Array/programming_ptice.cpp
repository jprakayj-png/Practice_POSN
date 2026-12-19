#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n = 0 , a = 0 , b = 0 , g = 0 ;
    cin >> n ;
    for (int i = 0 ; i < n ; i++){
        char c ;
        cin >> c ;
        if ((i % 3 == 0 && c == 'A') || (i % 3 == 1 && c == 'B') 
        || (i % 3 == 2 && c == 'C')){
           
            a++ ;
        }
        if ((i % 4 == 0 && c == 'B') || (i % 4 == 1 && c == 'A') 
        || (i % 4 == 2 && c == 'B') || (i % 4 == 3 && c == 'C')){
            b++ ;
            
        }
        if ((i % 6 == 0 && c == 'C') || (i % 6 == 1 && c == 'C') 
        || (i % 6 == 2 && c == 'A') || (i % 6 == 3 && c == 'A')
        || (i % 6 == 4 && c == 'B') || (i % 6 == 5 && c == 'B')){
          
            g++ ;
        }
    }
  
    int mx = max({a,b,g}) ;
    cout << mx << "\n" ;
    if (a == mx){
        cout << "Adrian\n" ;
    }
    if (b == mx){
        cout << "Bruno\n" ;
    }
    if (g == mx){
        cout << "Goran\n" ;
    }
    return 0 ;
}