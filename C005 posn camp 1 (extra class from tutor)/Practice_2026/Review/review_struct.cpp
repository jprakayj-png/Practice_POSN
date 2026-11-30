#include <bits/stdc++.h>
using namespace std ;

struct profile{
    string name ;
    float gpa ;
};

int main() {
    profile p ;
    cin >> p.name >> p.gpa ;
    cout << "Name : " << p.name << " , GPA score : " << p.gpa << "\n" ;
    return 0 ; 
}