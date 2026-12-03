// Count negative, positive, even and odd bookmark_border
// Write a program to find out in a array how many elements are positive, how many are negative, how many are even and how many odd.

// Input Format

// Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
// Output Format

// For each input, print the number of positive, negative, even and odd elements in the array in 4 different lines ( positive in 1st line, negative in 2nd line, even in 3rd and odd in 4th line) 
// Sample Input

// -3
// 10 
// 20 
// -4
// 7
// 1
// -2
// 3
// 4
// 5
// Sample Output

// 7
// 3
// 5
// 5

#include <stdio.h>

int main() {
    int arr[10];
    int positive = 0, negative = 0;
    int even = 0, odd = 0;

    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] > 0) {
            positive++;
        }
        else if (arr[i] < 0) {
            negative++;
        }

        if (arr[i] % 2 == 0) {
            even++;
        }
        else {
            odd++;
        }
    }

    printf("%d\n", positive);
    printf("%d\n", negative);
    printf("%d\n", even);
    printf("%d\n", odd);

    return 0;
}
