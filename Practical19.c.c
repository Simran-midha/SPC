#include <stdio.h>
 
int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
 
int main(void) {
    int low, high, n;
    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers: ");
    for (n = low; n <= high; n++) {
        if (isPrime(n)) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
