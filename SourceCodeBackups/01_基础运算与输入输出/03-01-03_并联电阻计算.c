#include <stdio.h>

int main() {
    double R1, R2, R;
    scanf("%lf %lf", &R1, &R2);
    R = 1.0 / ( 1 / R1 + 1 / R2);
    printf("R=%.4lf", R); //题目要求保留两位，但示例保留四位
    return 0;
}