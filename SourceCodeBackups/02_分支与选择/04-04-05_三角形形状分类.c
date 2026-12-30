#include <stdio.h>

void swap(double* a, double* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a > b) swap(&a, &b); 
    if (a > c) swap(&a, &c); 
    if (b > c) swap(&b, &c); 

    if (a + b > c) {
        if (a == b && b == c && a == c) {
            printf("等边三角形");
            return 0;
        } else if (a == b || b == c || a == c) {
            printf("等腰三角形");
            return 0;
        } else if (a*a + b*b == c*c) {
            printf("直角三角形");
            return 0;
        } else {
            printf("一般三角形");
            return 0;
        }
    } else {
        printf("不能构成三角形");
        return 0;
    }

    return 0;
}