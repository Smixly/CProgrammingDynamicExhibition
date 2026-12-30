#include <stdio.h>

int main() {
    int a, b;
    scanf("%d+%d", &a, &b);

    int aOne = a % 10;
    a = a / 100 * 10 + aOne;
    int bOne = b % 10;
    b = b / 100 * 10 + bOne;

    printf("%d+%d=%d", a, b, a + b);
    return 0;
}