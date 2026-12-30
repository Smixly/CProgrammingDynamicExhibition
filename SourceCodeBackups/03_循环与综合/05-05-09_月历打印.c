#include <stdio.h>

/* 判断闰年 */
int is_leap(int y)
{
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

/* 某年某月的天数 */
int days_in_month(int y, int m)
{
    static int d[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && is_leap(y))
        return 29;
    return d[m - 1];
}

/* 返回某年某月1日是星期几，Monday=0, Tuesday=1, ..., Sunday=6 */
int first_weekday_mon0(int y, int m)
{
    static int t[] = {0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4};

    if (m < 3)
        y--;

    /* Sakamoto 公式：0=Sunday, 1=Monday, ..., 6=Saturday */
    int dow = (y + y / 4 - y / 100 + y / 400 + t[m - 1] + 1) % 7;

    /* 转换为 Monday=0 */
    return (dow + 6) % 7;
}

int main(void)
{
    int year, month;

    if (scanf("%d%d", &year, &month) != 2)
        return 0;

    const char *month_name[] = {
        "JAN.", "FEB.", "MAR.", "APR.", "MAY.", "JUN.",
        "JUL.", "AUG.", "SEP.", "OCT.", "NOV.", "DEC."
    };

    printf("%s %d\n", month_name[month - 1], year);
    printf("Mon Tue Wed Thu Fri Sat Sun\n");
    for (int i = 0; i < 27; i++)
        putchar('-');
    putchar('\n');

    int start = first_weekday_mon0(year, month);
    int days = days_in_month(year, month);
    int day = 1;

    while (day <= days) {
        /* 第一行前面空出的星期位置 */
        for (int i = 0; i < start; i++) {
            if (i > 0)
                putchar(' ');
            printf("   ");
        }
        /* 输出本周日期 */
        for (int c = start; c < 7 && day <= days; c++) {
            if (c > 0)
                putchar(' ');
            printf("%3d", day++);
        }
        putchar('\n');
        start = 0;  /* 后续行从星期一开始 */
    }

    return 0;
}