#include <stdio.h>

int main() {
    int Y, M, D;
    scanf("%d %d %d", &Y, &M, &D);
    int daysInMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (Y % 4 == 0 && Y % 100 != 0 || Y % 400 == 0) {
        daysInMonth[1] = 29;
    }
    int totalDays = 0;
    for (int i = 0; i < M; i++) {
        totalDays += daysInMonth[i - 1];
    }
    totalDays += D;
    printf("%d", totalDays);
    return 0;
}