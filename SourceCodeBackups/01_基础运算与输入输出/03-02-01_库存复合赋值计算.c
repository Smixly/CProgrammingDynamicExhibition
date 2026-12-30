#include <stdio.h>

int main() {
    double a, b, c, d, s;
    scanf("%lf%lf%lf%lf", &a, &b, &c, &d);
    s = (a-=c) + (b+=d); //请补充丢失的代码
    printf("大米:%.2lf,小米:%.2lf,总库存:%.2lf", a, b, s);
    return 0;
}