#include <stdio.h>
#include <math.h>

#define PI 3.14159265

double area_of(double a, double b, double r) {
    return a * b * sin(r / 180. * PI) / 2.;
}

int main() {
    double a, b, r;
    scanf("%lf %lf %lf", &a, &b, &r);
    printf("S=%.4lf", area_of(a, b, r));
    return 0;
}