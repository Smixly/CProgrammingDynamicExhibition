#include <stdio.h>

int main() {
    int year, month;
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    scanf("%d %d", &year, &month);
    if ((year % 4 == 0 && year % 100 != 0 || year % 400 == 0) && month == 2) {
        printf("29");
    } else {
        printf("%d", daysInMonth[month - 1]);
    }
    return 0;
}