#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d;
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);
    double avg = (a + b + c + d) / 4;
    
    double var = ( (a - avg)*(a - avg) + (b - avg)*(b - avg) + (c - avg)*(c - avg) + (d - avg)*(d - avg) ) / 4;

    printf("%.4lf", var);
    return 0;
}