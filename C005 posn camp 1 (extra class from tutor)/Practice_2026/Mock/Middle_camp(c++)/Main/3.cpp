#include <iostream>

using namespace std ;

int main() {
    int k = 3 ;
    int step = 0 ;
    while(k != 1){
        if (k % 2 == 0){
            k /= 2 ;
        } else {
            k = 3 * k + 1 ;
        }
        step++ ;
    }
    cout << step ;
    return 0 ;
}