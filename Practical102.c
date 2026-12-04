// Write a program to find the maximum of a matrix bookmark_border
// Write a program to read a matrix and find the maximum element of it.

// Input Format

// First line contains 2 integers m, n denoting the rows & columns of matrix. Maximum size of matrix will be 10x10 in this question.
// Second line contains m*n integers as matrix elements in row major order.
// Output Format

// Print the maximum element of the matrix.
// Sample Input

// 3 3
// 4 15 6
// 7 8 9
// 10 11 12
// Sample Output

// 15

#include <stdio.h>

int main()
{
    int m, n;
    int a[10][10];
    int max;

    scanf("%d %d", &m, &n);

    // Input matrix elements
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Assume first element is maximum
    max = a[0][0];

    // Find maximum element
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] > max)
            {
                max = a[i][j];
            }
        }
    }

    printf("%d", max);

    return 0;
}

