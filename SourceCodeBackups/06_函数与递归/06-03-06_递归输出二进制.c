#include <stdio.h>

void print_binary(int n)
{
    if (n > 1)
        print_binary(n / 2);      /* 先输出高位 */
    putchar('0' + n % 2);        /* 再输出当前最低位 */
}

int main(void)
{
    int a, b, i;
    scanf("%d%d", &a, &b);

    for (i = a; i <= b; i++) {
        print_binary(i);
        printf("\n");
    }
    return 0;
}