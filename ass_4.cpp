#include <iostream>
using namespace std;

#define N 4

bool isSafe(int board[N][N], int row, int col) {

    // Check left side row
    for (int i = 0; i < col; i++) {
        if (board[row][i] == 1)
            return false;
    }

    // Check upper diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1)
            return false;
    }

    // Check lower diagonal
    for (int i = row, j = col; i < N && j >= 0; i++, j--) {
        if (board[i][j] == 1)
            return false;
    }

    return true;
}

bool solveNQueen(int board[N][N], int col) {

    // All queens placed
    if (col >= N)
        return true;

    // Try each row
    for (int i = 0; i < N; i++) {

        if (isSafe(board, i, col)) {

            board[i][col] = 1;

            // Recursive call
            if (solveNQueen(board, col + 1))
                return true;

            // Backtracking
            board[i][col] = 0;
        }
    }

    return false;
}

void printBoard(int board[N][N]) {

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {

    int board[N][N] = {0};

    if (solveNQueen(board, 0)) {

        cout << "Solution Exists:\n";
        printBoard(board);

    } else {

        cout << "Solution does not exist";
    }

    return 0;
}