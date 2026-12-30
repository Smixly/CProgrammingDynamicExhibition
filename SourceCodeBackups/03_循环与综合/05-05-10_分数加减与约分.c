#include <stdio.h>

int GCD(int a, int b) {
    return (b == 0) ? a : GCD(b, a % b);
}

int LCM(int a, int b) {
    return a / GCD(a, b) * b;
}

int main() {
    int A_numerator, A_denominator, B_numerator, B_denominator;
    char operation;
    while (scanf("%d/%d %c %d/%d", &A_numerator, &A_denominator, &operation, &B_numerator, &B_denominator) == 5) {
        if (operation == '-') B_numerator = -B_numerator;

        int C_numerator, C_denominator;
        C_denominator = LCM(A_denominator, B_denominator);
        C_numerator = C_denominator / A_denominator * A_numerator +
                    C_denominator / B_denominator * B_numerator;
        int C_gcd = GCD(C_denominator, C_numerator);
        C_denominator /= C_gcd;
        C_numerator /= C_gcd;

        if (C_denominator < 0) {
            C_denominator = -C_denominator;
            C_numerator = -C_numerator;
        }

        if (C_numerator == 0) {
            printf("0\n");
        } else if (C_denominator == 1) {
            printf("%d\n", C_numerator);
        } else {
            printf("%d/%d\n", C_numerator, C_denominator);
        }
    }
    return 0;
}