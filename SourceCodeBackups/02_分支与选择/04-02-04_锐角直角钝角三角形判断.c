#include <stdio.h>

void swap(double* a, double* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

signed main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a > b) swap(&a, &b); 
    if (a > c) swap(&a, &c); 
    if (b > c) swap(&b, &c); 

    if (a + b >= c) {
        if (a*a + b*b == c*c) printf("Right triangle");
        else if (a*a + b*b > c*c) printf("Acute triangle");
        else printf("Obtuse triangle");
    } else {
        printf("Not triangle");
    }

    return 0;
}