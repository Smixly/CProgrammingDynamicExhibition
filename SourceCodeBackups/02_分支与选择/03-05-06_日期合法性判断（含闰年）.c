#include <stdio.h>

int isLeapYear(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int Y, M, D;
    scanf("%d %d %d", &Y, &M, &D);

    if (Y < 0) {
        printf("NO");
        return 0;
    }
    if (M == 2 && !isLeapYear(Y)) {
        if (D > 0 && D <= 28) printf("YES");
        else printf("NO");
    } else if (M == 2 && isLeapYear(Y)) {
        if (D > 0 && D <= 29) printf("YES");
        else printf("NO");
    } else if (M > 12 || M <= 0) {
        printf("NO");
    } else if ((M <= 7 && M % 2 == 1) || (M >= 8 && M % 2 == 0)) {
        if (D > 0 && D <= 31) printf("YES");
        else printf("NO");
    } else {
        if (D > 0 && D <= 30) printf("YES");
        else printf("NO");
    }

    return 0;
}