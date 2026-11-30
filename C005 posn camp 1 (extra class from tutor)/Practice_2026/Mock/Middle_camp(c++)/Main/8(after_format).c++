#include <iostream>
using namespace std ; 

int main() { 
    int x = 3 , y = 10 , z = 0 , w = 1 ;
    
    if (x+2 > y) 
        if (y > 0) 
            z += 5 ; 
        else 
            z += 10 ;
    
    for (int i = 0 ; i < 4 ; i++)
        for (int j = 0 ; j < 3 ; j++) 
            if (i == j)
                x++ ; 
            
    y-- ;
    
    while(w < 5) 
        w *= 2 ; 
    z += w ;
    
    cout << x << y << z ;
    return 0 ;
}