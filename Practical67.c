// Second Largest Element bookmark_border
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// A single integer: the second largest distinct element, or -1.
// Constraints

// 2 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 6
// 12 35 1 10 34 1
// Sample Output

// 34
// Explanation: The largest element is 35 and the next largest distinct element is 34.

#include <stdio.h>

int main() {
    int n, arr[100];

    scanf("%d", &n);

    // Input array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    int second = -1;

    // Find the largest and second largest
    for (int i = 1; i < n; i++) {

        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }

        else if (arr[i] < largest) {
            if (second == -1 || arr[i] > second) {
                second = arr[i];
            }
        }
    }

    printf("%d", second);

    return 0;
}
