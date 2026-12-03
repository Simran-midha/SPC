#include <stdio.h>
 
int main(void) {
    int marks[5], i, total = 0, highest, lowest;
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];
 
    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++) scanf("%d", &marks[i]);
    highest = lowest = marks[0];
    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total=%d Average=%.2f Highest=%d Lowest=%d\n",
           total, total/5.0, highest, lowest);
 
    printf("Matrix sum:\n");
    for (i = 0; i < 2; i++) {
        int j;
        for (j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
