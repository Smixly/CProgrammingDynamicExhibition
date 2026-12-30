#include <stdio.h>

int main() {
    int X;
    scanf("%d", &X);

    switch ((X - 1900) % 12) {
        case 0: printf("%d年的生肖是：子鼠", X); break;
        case 1: printf("%d年的生肖是：丑牛", X); break;
        case 2: printf("%d年的生肖是：寅虎", X); break;
        case 3: printf("%d年的生肖是：卯兔", X); break;
        case 4: printf("%d年的生肖是：辰龙", X); break;
        case 5: printf("%d年的生肖是：巳蛇", X); break;
        case 6: printf("%d年的生肖是：午马", X); break;
        case 7: printf("%d年的生肖是：未羊", X); break;
        case 8: printf("%d年的生肖是：申猴", X); break;
        case 9: printf("%d年的生肖是：酉鸡", X); break;
        case 10: printf("%d年的生肖是：戌狗", X); break;
        case 11: printf("%d年的生肖是：子鼠亥猪", X); break;
        default: break;
    }

    return 0;
}