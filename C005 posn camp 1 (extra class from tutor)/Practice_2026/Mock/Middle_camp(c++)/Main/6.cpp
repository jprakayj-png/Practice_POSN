#include <iostream>

using namespace std ;

int main() {
    int x = 2 , y = 3 ;
    int moves[] = {1,3,2,0,3,1,2,2} ;

    for (int i = 0 ; i < 8 ; i++){
        int dir = moves[i] ;
        int step = (i % 3) + 1 ;
        switch (dir)
        {
        case 0 : x += step ; break;
        case 1 : y += step ; break ;
        case 2 : x -= step ; break ;
        case 3 : y -= step ; break ;
        }
    }

    cout << x << " " << y ;
    return 0 ;
}