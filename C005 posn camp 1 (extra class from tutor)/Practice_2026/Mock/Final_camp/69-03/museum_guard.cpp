#include <bits/stdc++.h>
using namespace std ;

vector<vector<char>> path ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n, m ;
    long long k ;
    cin >> n >> m >> k ;
    path.resize(n+1, vector<char>(m+1)) ;

    int y = -1 , x = -1 ;
    int ay = -1 , ax = -1 ;
    int by = -1 , bx = -1 ;
    int cy = -1 , cx = -1 ;

    // Read grid
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> path[i][j];
            if (path[i][j] == 'S') { 
                y = i ; 
                x = j ; 
            }
            else if (path[i][j] == 'A') { 
                ay = i ; 
                ax = j ; 
            }
            else if (path[i][j] == 'B') { 
                by = i ; 
                bx = j ; 
            }
            else if (path[i][j] == 'C') { 
                cy = i ; 
                cx = j ; 
            }
        }
    }

    bool g = 1 ;
    int ny = 0 , nx = 1 ; // initial direction: right
    long long ct = k ;
    int gk = 0 ;

    while (ct > 0 && g) {
        int ny_try = y + ny ;
        int nx_try = x + nx ;

        // Check if forward move is valid
        if (nx_try < 1 || nx_try > m || ny_try < 1 || ny_try > n ||
            path[ny_try][nx_try] == '#' || path[ny_try][nx_try] == 'A' ||
            path[ny_try][nx_try] == 'B' || path[ny_try][nx_try] == 'C') {
            
            // Rotate clockwise
            if (ny == 0 && nx == 1) { 
                ny = 1 ; 
                nx = 0 ; 
            }   // right → down
            else if (ny == 1 && nx == 0) { 
                ny = 0 ; 
                nx = -1 ; 
            } // down → left
            else if (ny == 0 && nx == -1) { 
                ny = -1 ; 
                nx = 0 ; 
            } // left → up
            else if (ny == -1 && nx == 0) { 
                ny = 0 ; 
                nx = 1 ; 
            }  // up → right
        } 
        else {
            // Move forward
            y = ny_try ;
            x = nx_try ;
            ct-- ;

            // Collect items
            if (path[y][x] == '1') { 
                gk++; 
                path[ay][ax] = '.'; 
                path[y][x] = '.' ; 
            }
            if (path[y][x] == '2') { 
                gk++ ; 
                path[by][bx] = '.' ; 
                path[y][x] = '.' ; 
            }
            if (path[y][x] == '3') { 
                gk++ ; 
                path[cy][cx] = '.' ; 
                path[y][x] = '.' ; 
            }
        }

        // Check if surrounded (no moves possible)
        if ((x+1 > m || path[y][x+1] == '#') &&
            (y+1 > n || path[y+1][x] == '#') &&
            (x-1 < 1 || path[y][x-1] == '#') &&
            (y-1 < 1 || path[y-1][x] == '#')) {
            g = 0 ;
        }
    }

    cout << y << " " << x << "\n";
    cout << gk << "\n";
    cout << k - ct << "\n";
    return 0;
}
