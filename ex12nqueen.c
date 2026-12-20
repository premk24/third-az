#include<stdio.h>
#include<stdlib.h>
#define MAX 20
int board[MAX];
int n;
int isSafe(int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row)) {
            return 0;
        }
    }
    return 1;
}
int solveNQueens(int row) {
    if (row == n) {
        return 1;
    }
    for (int col = 0; col < n; col++) {
        if (isSafe(row, col)) {
            board[row] = col;
            if (solveNQueens(row + 1)) {
                return 1;
            }
            board[row] = -1;
        }
    }
    return 0;
}
int main() {
    printf("Enter the number of queens: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        board[i] = -1;
    }
    if (solveNQueens(0)) {
        printf("Solution found:\n");
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i] == j) {
                    printf(" Q ");
                } else {
                    printf(" . ");
                }
            }
            printf("\n");
        }
    } else {
        printf("No solution exists.\n");
    }
    return 0;
}