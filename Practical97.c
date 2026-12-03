// Sum of all the elements of an Array bookmark_border
// Write a program to find the sum of all the elements of an array.

// Input

// Assume the size of array as 10. 
// Each test case will have 10 elements in ten different lines.
// Output

// For each test case, print the sum of all the elements of the array.
// Sample Input

// 3
// 10 
// 20 
// 4
// 7
// 1
// 2
// 3
// 4
// 5
// Sample Output

// 59

#include <stdio.h>

int main() {
    int arr[10];
    int sum = 0;

    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("%d", sum);

    return 0;
}
