#include <bits/stdc++.h>
using namespace std ;

struct Book{
    string name ;
    float price ;
    float discount ;
};

int main() {
    Book b ;
    cout << "Enter book name : " ;
    getline(cin,b.name) ;
    cout << "Enter price of the book : " ;
    cin >> b.price ;
    cout << "Book : " << b.name << "\n" ;
    cout << "Price : " << b.price << "\n" ;
    cout << "Discount (%) = " ;
    cin >> b.discount ;
    cout << "Price to pay : " << (1-(b.discount * 0.01))*b.price << "\n" ;
    return 0 ;
}