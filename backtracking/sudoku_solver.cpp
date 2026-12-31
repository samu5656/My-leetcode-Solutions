/**
 * Problem: 37. Sudoku Solver
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/sudoku-solver/
 *
 * Algorithm: Backtracking + Recursion
 *
 * Approach:
 * - Traverse the Sudoku board cell by cell.
 * - Skip cells that are already filled.
 * - Try digits from 1 to 9 in empty cells.
 * - Check whether each digit is valid in its row,
 *   column, and 3x3 subgrid.
 * - Recursively solve the next cell.
 * - If a placement leads to an invalid solution,
 *   backtrack and try another digit.
 *
 * Time Complexity: O(9^E)
 * Space Complexity: O(E)
 *
 * E = Number of empty cells
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Recursively solve the Sudoku board.
    bool ss_helper(int row, int col, vector<vector<char>>& board) {

        // All rows have been successfully completed.
        if (row == 9) {
            return true;
        }

        // Move to the next row.
        if (col == 9) {
            return ss_helper(row + 1, 0, board);
        }

        // Skip cells that are already filled.
        if (board[row][col] != '.') {
            return ss_helper(row, col + 1, board);
        }

        // Try placing digits from 1 to 9.
        for (int digit = 1; digit < 10; digit++) {

            if (isSafe(row, col, digit, board)) {

                // Place the valid digit.
                board[row][col] = digit + '0';

                // Recursively solve the next cell.
                if (ss_helper(row, col + 1, board)) {
                    return true;
                }

                // Undo the placement if it leads to failure.
                board[row][col] = '.';
            }
        }

        return false;
    }

    // Check whether a digit can be placed safely.
    bool isSafe(int w_row, int w_col, int digit,
                vector<vector<char>>& board) {

        // Check the entire row.
        for (int col = 0; col < 9; col++) {
            if (board[w_row][col] == digit + '0') {
                return false;
            }
        }

        // Check the entire column.
        for (int row = 0; row < 9; row++) {
            if (board[row][w_col] == digit + '0') {
                return false;
            }
        }

        // Find the starting position of the 3x3 subgrid.
        int sub_row = (w_row / 3) * 3;
        int sub_col = (w_col / 3) * 3;

        // Check the 3x3 subgrid.
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[sub_row + i][sub_col + j] == digit + '0') {
                    return false;
                }
            }
        }

        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
        int row = 0;
        int col = 0;

        ss_helper(row, col, board);
    }
};