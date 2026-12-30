#include <stdio.h>

int main() {
    int N, C = 0, T;
    scanf("%d", &N);
    T = N;

    for (int i = 0; i < 3; i++) {
        C += (N % 10) * (N % 10) * (N % 10);
        N /= 10;
    }

    if (C == T) {
        printf("Narcissistic number");
    } else {
        printf("Not");
    }

    return 0;
}