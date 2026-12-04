// Print array using pointers bookmark_border
// Write a function void printArray(int *a, int size) which takes two parameters i.e. an pointer to first element of array, an integer size.

// The function must print the array elements separated by space.

// Input Format

// First line contains an integer t denoting the total number of elements.
// Second line contains t integer elements.
// Output Format

// Print the array elements separated by space.
// Sample Input

// 5
// 1 3 5 7 9
// Sample Output

// 1 3 5 7 9

#include <stdio.h>

void printArray(int *a, int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", *(a + i));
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

    printArray(a, t);

    return 0;
}

