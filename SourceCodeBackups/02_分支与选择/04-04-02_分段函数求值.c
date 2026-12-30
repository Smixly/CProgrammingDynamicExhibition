#include <stdio.h>
#include <math.h>



int main() {
    double x;
    scanf("%lf", &x);

    if (x >= 1.0 && x < 2.0)
        printf("%lf", 3.0 * x + 5.0);
    else if (x >= 2.0 && x < 3.0)
        printf("%lf", 2.0 * sin(x) - 1.0);
    else if (x >= 3 && x < 4)
        printf("%lf", sqrt(1 + x*x));
    else if (x >= 4 && x < 5)
        printf("%lf", x*x - 2 * x + 5);
    else
        printf("No define!");

    return 0;
}