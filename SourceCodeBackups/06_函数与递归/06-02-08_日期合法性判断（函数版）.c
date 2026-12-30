#include <stdio.h>

int isLeapYear(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 1;
    } else {
        return 0;
    }
}

int is_validDate(int Y, int M, int D) {
    const int FALSE_SIGN = 0;
    const int TRUE_SIGN = 1;
    if (Y < 0) {
        return FALSE_SIGN;
    }
    if (M == 2 && !isLeapYear(Y)) {
        if (D > 0 && D <= 28) return TRUE_SIGN;
        else return FALSE_SIGN;
    } else if (M == 2 && isLeapYear(Y)) {
        if (D > 0 && D <= 29) return TRUE_SIGN;
        else return FALSE_SIGN;
    } else if (M > 12 || M <= 0) {
        return FALSE_SIGN;
    } else if ((M <= 7 && M % 2 == 1) || (M >= 8 && M % 2 == 0)) {
        if (D > 0 && D <= 31) return TRUE_SIGN;
        else return FALSE_SIGN;
    } else {
        if (D > 0 && D <= 30) return TRUE_SIGN;
        else return FALSE_SIGN;
    }
}

int main() {
    int Y, M, D;
    scanf("%d %d %d", &Y, &M, &D);

    if (is_validDate(Y, M, D)) printf("YES");
    else printf("NO");

    return 0;
}