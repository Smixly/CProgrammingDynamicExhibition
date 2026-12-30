#include <stdio.h>

int isLeapYear(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    char id[19];
    scanf("%s", &id);

    int Y = (id[6] - '0') * 1000 + (id[7] - '0') * 100 + (id[8] - '0') * 10 + (id[9] - '0');
    int M = (id[10] - '0') * 10 + (id[11] - '0');
    int D = (id[12] - '0') * 10 + (id[13] - '0');
    int G = (id[16] - '0') % 2; //奇数1为男孩，偶数0为女孩

    //验证出生日期
    if (Y < 0) {
        printf("非法号码:出生日期不正确");
        return 0;
    }
    if (M == 2 && !isLeapYear(Y)) {
        if (D > 0 && D <= 28) ;
        else {
            printf("非法号码:出生日期不正确");
            return 0;
        }
    } else if (M == 2 && isLeapYear(Y)) {
        if (D > 0 && D <= 29) ;
        else {
            printf("非法号码:出生日期不正确");
            return 0;
        }
    } else if (M > 12 || M <= 0) {
        printf("非法号码:出生日期不正确");
        return 0;
    } else if ((M <= 7 && M % 2 == 1) || (M >= 8 && M % 2 == 0)) {
        if (D > 0 && D <= 31) ;
        else {
            printf("非法号码:出生日期不正确");
            return 0;
        }
    } else {
        if (D > 0 && D <= 30) ;
        else {
            printf("非法号码:出生日期不正确");
            return 0;
        }
    }
    
    // 计算校验码
    if (id[17] == 'x') id[17] = 'X';
    int R = 0;
    int K[19] = {7, 9, 10, 5, 8, 4, 2, 1, 6, 3, 7, 9, 10, 5, 8, 4, 2};
    char RChart[19] = "10X98765432";
    for (int i = 0; i < 17; i++)
        R += K[i] * (id[i] - '0');
    R %= 11;
    if (id[17] == RChart[R]) {
        switch (G) {
            case 0: printf("合法身份证号(女性)"); break;
            case 1: printf("合法身份证号(男性)"); break;
        }
    } else {
        printf("非法号码:校验码%c不正确,应为%c", id[17], RChart[R]);
    }
    return 0;

}