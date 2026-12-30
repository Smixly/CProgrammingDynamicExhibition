#include <stdio.h>
#include <math.h>

#define PI 3.14159265

double sin_deg(double r) {
    return sin(r / 180. * PI);
}
double cos_deg(double r) {
    return cos(r / 180. * PI);
}

int main() {
    double D;
    while (scanf("%lf", &D) == 1) {
        printf("%lf %lf\n", sin_deg(D), cos_deg(D));
    }
    return 0;
}