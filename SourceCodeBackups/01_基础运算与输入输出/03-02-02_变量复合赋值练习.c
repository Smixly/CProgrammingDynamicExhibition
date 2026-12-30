#include <stdio.h>

int main() {
    int a, b, c,d, m, n;
    scanf("%d %d %d %d %d %d",
           &a, &b, &c, &d, &m, &n);
    
    a += m;
    b -= n;
    c *= 2;
    d /= 2;
    printf("%d %d %d %d", a, b, c, d);

    return 0;
}