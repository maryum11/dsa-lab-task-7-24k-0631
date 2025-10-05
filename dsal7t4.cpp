// Task#4: Consider that you have a chessboard of size N×N, You need to place N queens such
// that: No two queens share the same row, No two queens share the same column, No two
// queens share the same diagonal (both left and right diagonals).
// A queen in chess can move:
// • Vertically (up and down)
// • Horizontally (left and right)
// • Diagonally (both directions).
// So, we must place them safely.
// Example: N = 4
// - Q - -

// - - - Q

// Q - - -

// - - Q -

#include <iostream>
using namespace std;
#define N 8
void printSolution(int board[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << (board[i][j] ? "Q " : ". ");
        cout << endl;
    }
    cout << endl;
}
bool isSafe(int board[N][N], int row, int col) {
    int i, j;
    for (i = 0; i < row; i++)
        if (board[i][col])
            return false;
    for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;
    for (i = row, j = col; i >= 0 && j < N; i--, j++)
        if (board[i][j])
            return false;
    return true;
}
bool solveNQUtil(int board[N][N], int row) {
    if (row >= N)
        return true;
    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;
            if (solveNQUtil(board, row + 1))
                return true;
            board[row][col] = 0;
        }
    }
    return false;
}
void solveNQ() {
    int board[N][N] = {0};
    if (!solveNQUtil(board, 0)) {
        cout << "No solution exists";
        return;
    }
    printSolution(board);
}
int main() {
    solveNQ();
    return 0;
}