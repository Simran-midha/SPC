#include <stdio.h>
 
int main(void) {
    int a = 6, b = 3, x = 5;
 
    printf("Arithmetic: %d %d %d %d %d\n",
           a+b, a-b, a*b, a/b, a%b);
    printf("Relational: %d %d %d\n", a>b, a==b, a!=b);
    printf("Logical: %d %d %d\n", (a>b)&&(b>0), (a<b)||(b>0), !(a>b));
    x += 2;
    printf("Assignment x += 2: %d\n", x);
    printf("Increment: %d\n", ++x);
    printf("Decrement: %d\n", --x);
    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);
    printf("Bitwise XOR: %d\n", a ^ b);
    return 0;
}
