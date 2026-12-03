// Reverse an Array In Place bookmark_border
// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// A single line with the N elements of the reversed array, separated by single spaces.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 5
// 1 2 3 4 5
// Sample Output

// 5 4 3 2 1

#include <stdio.h>

int main() {
    int n, arr[100];

    // Read size of array
    scanf("%d", &n);

    // Read array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int start = 0;
    int end = n - 1;

    // Reverse the array
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    // Print reversed array
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);

        if (i < n - 1) {
            printf(" ");
        }
    }

    return 0;
}

