// Spiral Traversal of a Matrix bookmark_border
// Problem statement

// Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed once.

// Input format

// The first line contains two integers R and C.

// The next R lines each contain C space-separated integers.

// Output format

// Print all R × C elements in spiral order on a single line, separated by a single space.

// Constraints

// 1 ≤ R, C ≤ 10
// -1000 ≤ element ≤ 1000
// Sample input

// 3 3
// 1 2 3
// 4 5 6
// 7 8 9
// Sample output

// 1 2 3 6 9 8 7 4 5
// Explanation

// Top row 1 2 3, right column 6 9, bottom row 8 7, left column 4, then the centre 5.

#include <stdio.h>

int main() {
    int r, c;
    int a[10][10];

    scanf("%d %d", &r, &c);

    // Input matrix
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int top = 0, bottom = r - 1;
    int left = 0, right = c - 1;

    while (top <= bottom && left <= right) {

        // 1. Print top row: left to right
        for (int j = left; j <= right; j++) {
            printf("%d ", a[top][j]);
        }
        top++;

        // 2. Print right column: top to bottom
        for (int i = top; i <= bottom; i++) {
            printf("%d ", a[i][right]);
        }
        right--;

        // 3. Print bottom row: right to left
        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                printf("%d ", a[bottom][j]);
            }
            bottom--;
        }

        // 4. Print left column: bottom to top
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                printf("%d ", a[i][left]);
            }
            left++;
        }
    }

    return 0;
}
