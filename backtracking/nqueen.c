#include <stdio.h>
#include <stdlib.h>

int board[100], n;

int isSafe(int row, int col)
{
    for (int i = 0; i < row; i++)
    {
        if (board[i] == col ||
            abs(board[i] - col) == abs(i - row))
        {
            return 0;
        }
    }
    return 1;
}

void nQueen(int row)
{
    if (row == n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (board[i] == j)
                    printf("Q ");
                else
                    printf(". ");
            }
            printf("\n");
        }
        printf("\n");
        return;
    }

    for (int col = 0; col < n; col++)
    {
        if (isSafe(row, col))
        {
            board[row] = col;

            nQueen(row + 1);

            board[row] = -1;
        }
    }
}

int main()
{
    printf("Enter number of queens: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 1;

    printf("Possible solutions:\n");

    nQueen(0);

    return 0;
}