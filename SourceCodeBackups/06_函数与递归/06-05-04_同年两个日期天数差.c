#include <stdio.h>

int is_leap(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 1;
    } else {
        return 0;
    }
}
int date_gap(int Y, int M1, int D1, int M2, int D2) {
    int day_in_month[13] = {
        0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    };
    if (is_leap(Y)) day_in_month[2] = 29;

    M1--;
    M2--;
    while (M1 > 0) D1 += day_in_month[M1--];
    while (M2 > 0) D2 += day_in_month[M2--];

    return D2 - D1;
}

int main() {
    int Y, M1, D1, M2, D2;
    scanf("%d %d %d %d %d", &Y, &M1, &D1, &M2, &D2);
    printf("%d", date_gap(Y, M1, D1, M2, D2));
    return 0;
}