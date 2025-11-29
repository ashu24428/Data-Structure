#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    bool issafe(vector<vector<char>>& b, int& r, int& c, char n) {
        // Check row
        for (int j = 0; j < 9; j++) {
            if (b[r][j] == n) return false;
        }

        // Check column
        for (int i = 0; i < 9; i++) {
            if (b[i][c] == n) return false;
        }

        // Check 3×3 box
        int sr = r - (r % 3);
        int sc = c - (c % 3);
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                int r2 = i + sr;
                int c2 = j + sc;
                if (b[r2][c2] == n) return false; // ✅ corrected
            }
        }

        return true;
    }

    bool findemptycell(vector<vector<char>>& b, int& r, int& c) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (b[i][j] == '.') {
                    r = i;
                    c = j;
                    return true;
                }
            }
        }
        return false;
    }

    bool solveSudokuhelper(vector<vector<char>>& board) {
        int r = 0, c = 0;
        if (!findemptycell(board, r, c)) return true;

        for (int i = 0; i < 9; i++) {
            char n = i + '1'; // ✅ digits '1' to '9'
            if (issafe(board, r, c, n)) {
                board[r][c] = n;
                if (solveSudokuhelper(board)) return true;
                board[r][c] = '.'; // backtrack
            }
        }

        return false; // ✅ moved outside loop
    }

    void solveSudoku(vector<vector<char>>& board) {
        solveSudokuhelper(board); // ✅ semicolon added
    }
};

int main() {
    
    return 0;
}