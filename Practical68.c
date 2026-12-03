// Sum and Average of Array Elements bookmark_border
// Write a C program that reads N integers into an array and prints the sum of all elements and their average.

// Input Format

// First line: an integer N, the number of elements.
// Second line: N space-separated integers.
// Output Format

// First line: the sum of the elements.
// Second line: the average, printed with exactly 2 digits after the decimal point.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 5
// 10 20 30 40 50
// Sample Output

// 150
// 30.00
// Explanation: 10+20+30+40+50 = 150 and 150/5 = 30.00.

#include <stdio.h>

int main() {
    int n, arr[100];
    int sum = 0;
    float average;

    // Read number of elements
    scanf("%d", &n);

    // Input array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate sum
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i];
    }

    // Calculate average
    average = (float)sum / n;

    // Print sum and average
    printf("%d\n", sum);
    printf("%.2f", average);

    return 0;
}
