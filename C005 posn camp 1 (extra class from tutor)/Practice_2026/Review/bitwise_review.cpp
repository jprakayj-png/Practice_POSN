#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    int a = 5 ; // binary = 0101
    int b = 6 ; // binary = 0110

    // bitwise and & 
    cout << "AND (&) : " << (a & b) << "\n" ; // binary = 0100 
    // bitwise or | 
    cout << "OR (|) : " << (a | b) << "\n" ; // binary = 0111 
    // bitwise xor ^
    cout << "XOR (^) : " << (a ^ b) << "\n" ; // binary = 0011
    // bitwise not ~
    cout << "NOT (~) : " << (~a) << "\n" ;
    
    cout << "Shift bit to the left = * 2 (number of shift equals the number 2 times) : " << "\n" ;
    cout << "Shift left 1 : " << (a << 1) << "\n" ;
    cout << "Shift left 2 : " << (a << 2) << "\n" ;

    cout << "Shift bit to the right = / 2 (number of shifts equals the number 2 divide) : " << "\n" ;
    cout << "Shift Right 1 : " << (b >> 1) << "\n" ;
    cout << "Shift Right 2 : " << (b >> 2) << "\n" ;
}