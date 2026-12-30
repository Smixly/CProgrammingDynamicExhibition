#include <stdio.h>

int main() {
    double x0, y0, r, x1, y1;
    scanf("%lf %lf %lf", &x0, &y0, &r);
    scanf("%lf %lf", &x1, &y1);

    printf("%d", (x0 - x1) * (x0 - x1) + (y0 - y1) * (y0 - y1) <= r * r);
    return 0;
}