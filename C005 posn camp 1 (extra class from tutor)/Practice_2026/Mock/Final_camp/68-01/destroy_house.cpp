#include <bits/stdc++.h>
using namespace std;

void solve() {
    int L, S, C;
    cin >> L >> S >> C ;

    // 1. Build initial pyramid grid representation
    // Rows range from 0 to L-1
    // Total width of the bottom row is 2*L - 1
    int max_width = 2 * L - 1;
    vector<string> grid(L, string(max_width, ' ')) ;
    vector<vector<int>> num_grid(L, vector<int>(max_width, 0)) ;

    int current_num = 1;
    for (int r = 0; r < L; r++) {
        int hashes_count = 2 * r + 1;
        int start_col = L - 1 - r;
        for (int c = 0; c < hashes_count; c++) {
            grid[r][start_col + c] = '#';
            num_grid[r][start_col + c] = current_num++;
        }
    }

    // 2. Find (row, col) coordinates of the collision point C
    int crash_r = -1, crash_c = -1;
    for (int r = 0; r < L; r++) {
        for (int c = 0; c < max_width; c++) {
            if (num_grid[r][c] == C) {
                crash_r = r;
                crash_c = c;
                break;
            }
        }
    }

    // If crash target is inside the structure, apply destruction zone
    if (crash_r != -1 && crash_c != -1) {
        int half = S / 2;
        int r_min = max(0, crash_r - half);
        int r_max = min(L - 1, crash_r + half);
        int c_min = max(0, crash_c - half);
        int c_max = min(max_width - 1, crash_c + half);

        // Remove destroyed hashes
        for (int r = r_min; r <= r_max; r++) {
            for (int c = c_min; c <= c_max; c++) {
                grid[r][c] = ' ';
            }
        }
    }

    // 3. Apply Gravity: Let hashes drop down into empty spaces below
    for (int c = 0; c < max_width; c++) {
        int write_row = L - 1;
        for (int r = L - 1; r >= 0; r--) {
            if (grid[r][c] == '#') {
                char temp = grid[r][c];
                grid[r][c] = ' ';
                grid[write_row][c] = temp;
                write_row--;
            }
        }
    }

    // 4. Print the resulting grid (trimming trailing spaces per line)
    for (int r = 0; r < L; r++) {
        string line = grid[r];
        while (!line.empty() && line.back() == ' ') {
            line.pop_back();
        }
        cout << line << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}