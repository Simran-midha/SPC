#include <stdio.h>
 
int main(void) {
    int a, b, c, max;
    int x = 5, y = 2;
    char letter = 'A';
 
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
 
    printf("Maximum = %d\n", max);
    printf("Integer division = %d\n", x / y);
    printf("Float division = %.2f\n", (float)x / y);
    printf("Character as integer = %d\n", (int)letter);
    return 0;
}
