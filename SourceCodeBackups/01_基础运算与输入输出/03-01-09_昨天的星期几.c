#include <stdio.h>

int main() {
    int today, yesterday;
    scanf("%d", &today);
    if (today == 0) today = 7;
    yesterday = today - 1;
    printf("%d", yesterday);
    return 0;
}