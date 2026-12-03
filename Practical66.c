// Reverse Each Word of a Sentence bookmark_border
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

// Input Format

// A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
// Output Format

// The sentence with every word reversed.
// Constraints

// 1 ≤ length of sentence ≤ 200
// Sample Input

// Hello World
// Sample Output

// olleH dlroW

#include <stdio.h>
#include <string.h>

int main() {
    char str[201];

    // Read the complete sentence
    fgets(str, sizeof(str), stdin);

    // Find the length of the sentence
    int len = strlen(str);

    // Remove newline character if present
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    int start = 0;

    // Traverse the sentence
    for (int i = 0; i <= len; i++) {

        // Check for space or end of string
        if (str[i] == ' ' || str[i] == '\0') {

            int end = i - 1;

            // Reverse the current word
            while (start < end) {
                char temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            // Move to the next word
            start = i + 1;
        }
    }

    // Print the modified sentence
    printf("%s", str);

    return 0;
}
