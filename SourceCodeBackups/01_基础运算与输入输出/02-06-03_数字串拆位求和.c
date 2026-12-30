#include <stdio.h>

int main() {
    char s[1000];
    scanf("%s", s);

    int pos = 0;
    int a, b, c, d, e;

    // 第1个数：1位
    a = 0;
    for (int i = 0; i < 1; i++) {
        a = a * 10 + (s[pos] - '0');
        pos++;
    }

    // 第2个数：2位
    b = 0;
    for (int i = 0; i < 2; i++) {
        b = b * 10 + (s[pos] - '0');
        pos++;
    }

    // 第3个数：3位
    c = 0;
    for (int i = 0; i < 3; i++) {
        c = c * 10 + (s[pos] - '0');
        pos++;
    }

    // 第4个数：4位
    d = 0;
    for (int i = 0; i < 4; i++) {
        d = d * 10 + (s[pos] - '0');
        pos++;
    }

    // 第5个数：5位
    e = 0;
    for (int i = 0; i < 5; i++) {
        e = e * 10 + (s[pos] - '0');
        pos++;
    }

    printf("%d+%d+%d=%d\n", a, c, e, a + c + e);

    return 0;
}