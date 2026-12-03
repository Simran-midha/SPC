#include <stdio.h>
 
int main(void) {
    int i, n, sum = 0;
    int a = 0, b = 1, next;
 
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers = %d\n", sum);
 
    for (i = 1; i <= 5; i++) {
        if (i == 3) continue;
        if (i == 5) break;
        printf("%d ", i);
    }
    printf("\n");
    goto finish;
    printf("This line is skipped\n");
finish:
    printf("End of program\n");
    return 0;
}
