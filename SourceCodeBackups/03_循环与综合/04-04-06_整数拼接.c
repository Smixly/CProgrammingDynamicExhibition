#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    if (b == 0) {
        printf("%d", a * 10);
        return 0;
    }
    int cpyB = b, digitB = 0;
    while (b > 0) {
        b /= 10;
        digitB++;
    }
    for (int i = 0; i < digitB; i++)
        a *= 10;
    a += cpyB;

    printf("%d", a);
    return 0;
}