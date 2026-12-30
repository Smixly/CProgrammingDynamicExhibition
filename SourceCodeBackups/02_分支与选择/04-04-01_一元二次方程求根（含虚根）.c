#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    double D = b * b - 4 * a * c;

    if (D < 0) {
        printf("x1=%lf+%lfi\n", -b / (2 * a), sqrt(-D) / (2 * a));
        printf("x2=%lf-%lfi\n", -b / (2 * a), sqrt(-D) / (2 * a));
    } else if (D == 0)
        printf("x1=x2=%lf", - b / (2 * a));
    else {
        printf("x1=%lf\n", (-b + sqrt(D))/ (2 * a));
        printf("x2=%lf", (-b - sqrt(D))/ (2 * a));
    }

    return 0;
}