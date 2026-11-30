#include <bits/stdc++.h>
using namespace std ;

int main(){
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int x = 10 ;
    int *ptr = &x ;
    cout << "Value of x is : " << x << "\n" ;
    cout << "Address of x is : " << &x << "\n" ;
    cout << "Pointer ptr points to : " << ptr << "\n" ;
    cout << "Value pointed to : " << *ptr << "\n" ;
    return 0 ;
}