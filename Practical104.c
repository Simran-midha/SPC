// Write a program to find transpose of a matrix bookmark_border
// Transpose of a matrix is to interchange the rows and columns of it i.e. Rows will become columns and vice-versa.

// Write a program to read a matrix and find the transpose of it.

// Note: Maximum size of matrix will be 10x10 in this question.

// Input Format

// First line contains 2 integers m, n denoting the rows & columns of matrix.
// Second line contains m*n integers as matrix elements in row major order.
// Output Format

// Print the transpose of the matrix.
// Sample Input

// 3 3
// 1 2 3
// 4 5 6
// 7 8 9
// Sample Output

// 1 4 7 
// 2 5 8 
// 3 6 9

#include <stdio.h>

int main()
{
    int m, n;
    int a[10][10];

    scanf("%d %d", &m, &n);

    // Input matrix
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Print transpose
    for(int j = 0; j < n; j++)
    {
        for(int i = 0; i < m; i++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
