#include <bits/stdc++.h>
using namespace std ;

pair<int,int>fraction(int num , int den){
    int g = gcd(num,den) ;
    num /= g ;
    den /= g ;
    while(den < 0){
        num = - num ;
        den = -den ;
    }
    return {num,den} ;
}

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int a , b , c , d ;
    cin >> a >> b >> c >> d ;
    auto [x_num,x_den] = fraction(d-b,a-c) ;
    int y_num = a * (d-b) + b * (a-c) ;
    int y_den = a - c ; 
    auto [y_num_r, y_den_r] = fraction(y_num, y_den);
    if (x_den == 1){
        cout << x_num << " " ;
    }
    else {
        cout << x_num << "/" << x_den << " " ;
    }
    if (y_den_r == 1){
        cout << y_num_r << "\n" ;
    }
    else {
        cout << y_num_r << "/" << y_den_r << "\n" ;
    }
    return 0 ;
}