// Return multiple values from array bookmark_border
// In C you can pass parameters to a function either by value or by reference. Changes made to variables passed by reference persists after the function. Hence you can pass any number of parameters as reference, which you want to return from function.

// Complete the function given below which takes several parameters and store the minimum, maximum & sum of array in passed pointer variables, so that it can be used in main function.

// Input Format

// First line contains an integer t denoting the total number of elements.
// Second line contains t integer elements.
// Output Format

// Print the minimum, maximum and sum of array elements separated by space.
// Sample Input

// 5
// 1 3 5 7 9
// Sample Output

// 1 9 25

#include <stdio.h>

void calculate(int *a, int size, int *min, int *max, int *sum)
{
    *min = a[0];
    *max = a[0];
    *sum = 0;

    for(int i = 0; i < size; i++)
    {
        if(*(a + i) < *min)
        {
            *min = *(a + i);
        }

        if(*(a + i) > *max)
        {
            *max = *(a + i);
        }

        *sum = *sum + *(a + i);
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

    int min, max, sum;

    calculate(a, t, &min, &max, &sum);

    printf("%d %d %d", min, max, sum);

    return 0;
}
