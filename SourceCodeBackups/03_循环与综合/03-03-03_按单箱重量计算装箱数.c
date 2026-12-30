#include <stdio.h>

int main() {
    double W1, W2, W3, WEach;
    int C;
    scanf("%lf %lf %lf %lf", &W1, &W2, &W3, &WEach);
    double WTotal = W1 + W2 + W3;

    while (WTotal > 0) {
        WTotal -= WEach;
        C++;
    }

    printf("%d", C);
    return 0;

}