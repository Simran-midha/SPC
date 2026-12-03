#include <stdio.h>
#include <math.h>
 
int main(void) {
    double u, a, t, b, c, p, V, S, T, H;
 
    printf("Enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    V = u + a*t;
    S = u*t + 0.5*a*t*t;
 
    printf("Enter b, c, a, p for T and H: ");
    scanf("%lf %lf %lf %lf", &b, &c, &a, &p);
    T = 2*a + sqrt(b) + 9*c;
    H = sqrt(b*b + p*p);
 
    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", V, S, T, H);
    return 0;
}
