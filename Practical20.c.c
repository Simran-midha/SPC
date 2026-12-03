#include <stdio.h>
 
unsigned long long factorial(int n) {
    unsigned long long result = 1;
    int i;
    for (i = 2; i <= n; i++) result *= i;
    return result;
}
 
int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;
    return 1;
}
 
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
 
int main(void) {
    int n, x, y;
    printf("Enter n (0-20): ");
    scanf("%d", &n);
    if (n >= 0 && n <= 20) printf("Factorial = %llu\n", factorial(n));
    printf("Enter number to check prime: ");
    scanf("%d", &n);
    printf(isPrime(n) ? "Prime\n" : "Not prime\n");
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: %d %d\n", x, y);
    return 0;
}
