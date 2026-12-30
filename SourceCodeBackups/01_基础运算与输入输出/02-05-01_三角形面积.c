#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    scanf("a=%lf,b=%lf,c=%lf", &a, &b, &c);

    double p = (a + b + c) / 2;
    double S = sqrt(p * (p - a) * (p - b) * (p - c));

    printf("S=%.4lf", S);

    return 0;
}