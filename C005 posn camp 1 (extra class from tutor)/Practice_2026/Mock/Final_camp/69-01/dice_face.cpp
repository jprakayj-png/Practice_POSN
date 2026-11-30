#include <bits/stdc++.h>
using namespace std ;

vector<int>v ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    vector<vector<string>>dice = {
        {"|   |" , "| o |" , "|   |"} , 
        {"|o  |" , "|   |" , "|  o|"} ,
        {"|o  |" , "| o |" , "|  o|"} ,
        {"|o o|" , "|   |" , "|o o|"} ,
        {"|o o|" , "| o |" , "|o o|"} ,
        {"|o o|" , "|o o|" , "|o o|"} 
    } ;

    int n ;
    cin >> n ;
    v.resize(n) ;
    for (int i = 0 ; i < n ; i++){
        int x ;
        cin >> x ;
        v[i] = x-1 ;
    }

    for (int i = 0 ; i < n ; i++){
        cout << "+---+ " ;
    }
    cout << "\n" ;

    for (int i = 0 ; i < 3 ; i++){
        for (auto nm : v){
            cout << dice[nm][i] << " " ;
        }
        cout << "\n" ;
    }

    for (int i = 0 ; i < n ; i++){
        cout << "+---+ " ;
    }
    cout << "\n" ;
}