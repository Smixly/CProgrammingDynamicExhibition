#include <stdio.h>

int main() {
    double x, a, b, c, d;
    scanf("x=%lf,a=%lf,b=%lf,c=%lf,d=%lf.", &x, &a, &b, &c, &d);

    double ans = a * x * x * x + b * x * x + c * x + d;
    printf("f(%.7lf)=%.7lf", x, ans);

    return 0;
}