#include <stdio.h>

int main() {
    double x;
    scanf("%lf", &x);

    double bike = 27.0 + 23.0 + x / 3.0;
    double walk = x / 1.2;

    if (bike > walk) printf("Walk");
    else if (bike < walk) printf("Bike");
    else printf("All");

    return 0;
}