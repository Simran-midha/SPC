#include <stdio.h>
 
int main(void) {
    int n, temp, digit, count = 0;
    long long reverse = 0;
 
    printf("Enter an integer: ");
    scanf("%d", &n);
    temp = n;
 
    do {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    } while (temp != 0);
 
    printf("Digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);
    return 0;
}
