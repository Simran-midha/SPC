#include <stdio.h>
#include <math.h>
 
int main(void) {
    int n, temp, digits = 0, digit;
    long long sum = 0;
 
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Not an Armstrong number\n");
        return 0;
    }
 
    temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);
 
    temp = n;
    for (; temp != 0; temp /= 10) {
        digit = temp % 10;
        sum += (long long)pow(digit, digits);
    }
    if (n == 0) sum = 0;
 
    if (sum == n) printf("Armstrong number\n");
    else printf("Not an Armstrong number\n");
    return 0;
}
