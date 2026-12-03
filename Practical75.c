// Palindrome Number Using while Loop bookmark_border
// Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 

// Input Format:

// A single non-negative integer n.

 

// Output Format:

// Print three lines:

// Reverse = <reversed number>

// Digits = <count>

// <Palindrome or Not Palindrome>

 

// Constraints:

// 0 <= n <= 10^9

 

// Sample Input:

// 12321

 

// Sample Output:

// Reverse = 12321

// Digits = 5

// Palindrome

 

// Explanation:

// The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.

#include <stdio.h>

int main() {
    long long n, original, reverse = 0;
    int digits = 0;

    scanf("%lld", &n);

    original = n;

    while (n > 0) {
        int rem = n % 10;

        reverse = reverse * 10 + rem;

        digits++;

        n = n / 10;
    }

    // Special case for zero
    if (original == 0) {
        digits = 1;
    }

    printf("Reverse = %lld\n", reverse);
    printf("Digits = %d\n", digits);

    if (original == reverse) {
        printf("Palindrome");
    } else {
        printf("Not Palindrome");
    }

    return 0;
}


