#include <stdio.h>
#include <ctype.h>
 
int main(void) {
    char ch;
    int n, sign;
 
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
 
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("Vowel\n"); break;
        default:
            if (ch >= 'a' && ch <= 'z') printf("Consonant\n");
            else printf("Not an alphabet\n");
    }
 
    printf("Enter an integer: ");
    scanf("%d", &n);
    sign = (n > 0) - (n < 0);
    switch (sign) {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0: printf("Zero\n"); break;
    }
    return 0;
}
