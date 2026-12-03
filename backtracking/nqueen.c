#include <stdio.h>
#include <stdlib.h>

int board[100], n;
int count = 0;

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
        count++;

        printf("Solution %d:\n", count);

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

    if (scanf("%d", &n) != 1 || n < 1 || n > 12)
    {
        printf("Invalid number of queens\n");
        return 1;
    }

    printf("Possible solutions:\n");

    nQueen(0);

    if (count == 0)
        printf("No solution exists\n");
    else
        printf("Total solutions: %d\n", count);

    return 0;
}
