#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d;
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);
    printf("+------------------+----------+\n");
    printf("|COURSE            |GRADE     |\n");
    printf("+------------------+----------+\n");
    printf("|C Language        |%8.2lf  |\n", a);
    printf("+------------------+----------+\n");
    printf("|Higher Mathematics|%8.2lf  |\n", b);
    printf("+------------------+----------+\n");
    printf("|Linear Algebra    |%8.2lf  |\n", c);
    printf("+------------------+----------+\n");
    printf("|College English   |%8.2lf  |\n", d);
    printf("+------------------+----------+");
    return 0;
}