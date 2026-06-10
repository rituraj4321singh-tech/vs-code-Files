#include <iostream>

using namespace std;

// Size of the Sudoku grid (9x9)
const int N = 9;

// Function to print the solved grid neatly
void printGrid(int grid[N][N]) {
    for (int row = 0; row < N; row++) {
        // Add horizontal dividers for 3x3 blocks
        if (row % 3 == 0 && row != 0) {
            cout << "-----------------------\n";
        }
        for (int col = 0; col < N; col++) {
            // Add vertical dividers for 3x3 blocks
            if (col % 3 == 0 && col != 0) {
                cout << " | ";
            }
            cout << grid[row][col] << " ";
        }
        cout << endl;
    }
}

// Function to check if placing 'num' at grid[row][col] is valid
bool isSafe(int grid[N][N], int row, int col, int num) {
    // 1. Check if 'num' is already in the current row
    for (int x = 0; x < N; x++) {
        if (grid[row][x] == num) {
            return false;
        }
    }

    // 2. Check if 'num' is already in the current column
    for (int x = 0; x < N; x++) {
        if (grid[x][col] == num) {
            return false;
        }
    }

    // 3. Check if 'num' is already in the current 3x3 subgrid
    int startRow = row - row % 3;
    int startCol = col - col % 3;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (grid[i + startRow][j + startCol] == num) {
                return false;
            }
        }
    }

    // If 'num' is not found in row, col, or subgrid, it's safe!
    return true;
}

// The core backtracking algorithm to solve the Sudoku
bool solveSudoku(int grid[N][N], int row, int col) {
    // Base Case: If we reach the 9th row and 9th column, the puzzle is solved
    if (row == N - 1 && col == N) {
        return true;
    }

    // If column reaches the end (9), wrap around to the next row
    if (col == N) {
        row++;
        col = 0;
    }

    // If the current cell is already filled (not 0), skip it and move to the next column
    if (grid[row][col] > 0) {
        return solveSudoku(grid, row, col + 1);
    }

    // Try placing numbers 1 through 9 in the empty cell
    for (int num = 1; num <= N; num++) {
        // Check if placing 'num' is valid
        if (isSafe(grid, row, col, num)) {
            grid[row][col] = num; // Assign the number

            // Recursively attempt to solve the rest of the grid
            if (solveSudoku(grid, row, col + 1)) {
                return true;
            }
        }
        
        // If placing 'num' didn't lead to a solution, UNDO the move (Backtrack)
        grid[row][col] = 0; 
    }

    // Triggers backtracking if no number from 1-9 works in this cell
    return false;
}

int main() {
    // The input grid. 0 represents empty cells.
    // You can replace these numbers with any valid unsolved Sudoku puzzle.
    int grid[N][N] = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };

    cout << "Unsolved Sudoku Puzzle:\n";
    cout << "=======================\n";
    printGrid(grid);
    cout << "\nSolving...\n\n";

    // Call the solver function starting at row 0, col 0
    if (solveSudoku(grid, 0, 0)) {
        cout << "Solved Sudoku:\n";
        cout << "==============\n";
        printGrid(grid);
    } else {
        cout << "No solution exists for the given Sudoku puzzle." << endl;
    }

    return 0;
}