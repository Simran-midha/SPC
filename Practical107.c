// Reverse an array using pointers bookmark_border
// Write a function void reverseArray(int *a, int size) which takes two parameters i.e. an pointer to first element of array, an integer size.

// The function must reverse the array elements inside the array, Don't print the array elements as printing is done in main function.

// Input Format

// First line contains an integer t denoting the total number of elements.
// Second line contains t integer elements.
// Output Format

// Print the array elements separated by space after reversal.
// Sample Input

// 5
// 1 3 5 7 9
// Sample Output

// 9 7 5 3 1

#include <stdio.h>

void reverseArray(int *a, int size)
{
    int start = 0;
    int end = size - 1;
    int temp;

    while(start < end)
    {
        temp = *(a + start);
        *(a + start) = *(a + end);
        *(a + end) = temp;

        start++;
        end--;
    }
}

int main()
{
    int t;
    scanf("%d", &t);

    int a[t];

    for(int i = 0; i < t; i++)
    {
        scanf("%d", &a[i]);
    }

    reverseArray(a, t);

    for(int i = 0; i < t; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

