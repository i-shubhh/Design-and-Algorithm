#include <stdio.h>

#define N 16

int board[N][N];

// Check whether queen can be placed safely
int isSafe(int row, int col)
{
    int i, j;

    // Check same column
    for (i = 0; i < row; i++)
    {
        if (board[i][col] == 1)
            return 0;
    }

    // Check upper-left diagonal
    for (i = row - 1, j = col - 1;
         i >= 0 && j >= 0;
         i--, j--)
    {
        if (board[i][j] == 1)
            return 0;
    }

    // Check upper-right diagonal
    for (i = row - 1, j = col + 1;
         i >= 0 && j < N;
         i--, j++)
    {
        if (board[i][j] == 1)
            return 0;
    }

    return 1;
}

// Solve using Backtracking
int solveNQueen(int row)
{
    if (row == N)
        return 1;

    for (int col = 0; col < N; col++)
    {
        if (isSafe(row, col))
        {
            board[row][col] = 1;

            if (solveNQueen(row + 1))
                return 1;

            // Backtracking
            board[row][col] = 0;
        }
    }

    return 0;
}

int main()
{
    printf("====================================\n");
    printf("          DAA ASSIGNMENT\n");
    printf("====================================\n");
    printf("Name: Shubham Jha\n");
    printf("Registration No: AP25110070745\n");
    printf("====================================\n");

    if (solveNQueen(0))
    {
        printf("\nSolution for 16 Queen Problem:\n\n");

        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                if (board[i][j] == 1)
                    printf("Q ");
                else
                    printf(". ");
            }

            printf("\n");
        }
    }
    else
    {
        printf("No solution exists.\n");
    }

    return 0;
}