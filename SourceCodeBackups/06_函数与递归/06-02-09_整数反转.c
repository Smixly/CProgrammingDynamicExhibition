#include <stdio.h>

int reverse_n(int N) {
    int rN = 0;
    while (N > 0) {
        rN = rN * 10 + N % 10;
        N /= 10;
    }
    return rN;
}

int main() {
    int X;
    scanf("%d", &X);
    printf("%d", reverse_n(X));
    return 0;
}