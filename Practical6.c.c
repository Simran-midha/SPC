#include <stdio.h>
 
int main(void) {
    int a = 17, b = 5;
    unsigned int u = 10;
    long int big = 100000L;
    float f = 2.5f;
    double d = 3.14159;
    char ch = 'C';
 
    printf("sizeof(char) = %zu byte(s)\n", sizeof(ch));
    printf("sizeof(int) = %zu byte(s)\n", sizeof(a));
    printf("sizeof(unsigned int) = %zu byte(s)\n", sizeof(u));
    printf("sizeof(long int) = %zu byte(s)\n", sizeof(big));
    printf("sizeof(float) = %zu byte(s)\n", sizeof(f));
    printf("sizeof(double) = %zu byte(s)\n", sizeof(d));
    printf("a+b = %d\na-b = %d\na*b = %d\na/b = %d\na%%b = %d\n",
           a+b, a-b, a*b, a/b, a%b);
    return 0;
}
