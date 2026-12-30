#include <stdio.h>

int main() {
    const int BASIC_FEE = 8;
    int ADDITIONAL_FEE = 4;

    int gram, totalFee = 0;
    char urgentOrNot;
    scanf("%d %c", &gram, &urgentOrNot);

    totalFee = (urgentOrNot == 'y') ? 5 : 0;
    if (gram <= 1000)
        totalFee += BASIC_FEE;
    else {
        totalFee += BASIC_FEE;
        gram -= 1000;
        totalFee += (gram / 500 + (int)(gram % 500 != 0)) * ADDITIONAL_FEE;
    }
    printf("%d", totalFee);

    return 0;
}