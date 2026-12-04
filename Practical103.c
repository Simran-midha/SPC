// Add two matrices bookmark_border
// Write a program to read two matrices and find their sum.

// Note: Maximum size of the matrix will be 10x10 in this question.

// Input Format

// First line contains 2 integers m, n denoting the rows & columns of matrices.
// Second line contains m*n integers as 1st matrix elements in row major order.
// Third line contains m*n integers as 2nd matrix elements in row major order.
// Output Format

// Print the sum of matrices as below.
// Note: Add a space after every element of the row.
// Sample Input

// 3 3
// 1 2 3
// 4 5 6
// 7 8 9
// 8 7 6
// 5 4 3
// 2 1 0
// Sample Output

// 9 9 9 
// 9 9 9 
// 9 9 9

#include <stdio.h>

int main()
{
    int m, n;
    int a[10][10], b[10][10], sum[10][10];

    scanf("%d %d", &m, &n);

    // Input first matrix
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Add two matrices
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Print resultant matrix
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

