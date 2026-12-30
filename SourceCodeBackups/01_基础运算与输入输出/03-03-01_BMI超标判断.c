#include <stdio.h>

int main() {
    double W, H;
    scanf("%lf %lf", &W, &H);

    double BMI = W / (H * H);
    printf("%d", BMI>=24);

    return 0;
}