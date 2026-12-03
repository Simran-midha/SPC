// Left rotate an array bookmark_border
// Given an array of integers and an integer R. Your task is to rotate the array to the left(clockwise) R times.

// Complete the function rotateArray() that accepts the array and the integer R and rotates the array R times.

// Input Format

// The first line of input contains an integer N, denoting the size of the array
// The second line contains N spaced integers, that denotes the elements of the array.
// The third line contains an integer R, denoting how much times we have to rotate the array
// Output Format

// Print the elements of array separated by a single space.
// Constraints:

// 1 <= N <= 10^5
// -(10^9) <= arr[i] <= 10^9
// 0 <= R <= N-1
// Sample Input

// 10  // N
// 1 2 3 4 5 6 7 8 9 0 // arr[]
// 2  // R
// Sample Output

// 3 4 5 6 7 8 9 0 1 2 
//  Explanation:

// Initially arr[] = {1,2,3,4,5,6,7,8,9,0}
// After 1 rotation arr[] = {2,3,4,5,6,7,8,9,0,1}
// After 2 rotations arr[] = {3,4,5,6,7,8,9,0,1,2}

#include <stdio.h>

void rotateArray(int arr[], int N, int R) {

    for (int i = 1; i <= R; i++) {
        int first = arr[0];

        for (int j = 0; j < N - 1; j++) {
            arr[j] = arr[j + 1];
        }

        arr[N - 1] = first;
    }
}

int main() {
    int N, R;
    int arr[100000];

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &R);

    rotateArray(arr, N, R);

    for (int i = 0; i < N; i++) {
        printf("%d", arr[i]);

        if (i < N - 1) {
            printf(" ");
        }
    }

    return 0;
}

 
