#include <bits/stdc++.h>
using namespace std ;

string check(long long d , long long m , long long y , bool gregor) {
    if (m < 3){
        m += 12 ;
        y -= 1 ;
    }
    int K = y % 100 ; 
    int J = y / 100 ;
    int h ;
    if (gregor) { // Gregorian version
        h = (d + 13*(m+1)/5 + K + K/4 + J/4 + 5*J) % 7 ;
    } 
    else { // Julian version
        h = (d + 13*(m+1)/5 + K + K/4 + 5*J) % 7;
        h = (h + 6) % 7 ;
    }
    string days[] = {"Saturday" , "Sunday" , "Monday" , "Tuesday" , "Wednesday" , "Thursday" , "Friday" } ;
    return days[h] ;
}

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    long long a , b , c ;
    cin >> a >> b >> c ;
    bool gregor = 1 ;
    if (c < 1582 || (c == 1582 && b < 10) || (c == 1582 && b == 10 && a <= 4)){
        gregor = 0 ;
    }
    cout << check(a,b,c,gregor) << "\n" ;
    return 0 ;
}