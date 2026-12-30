#include <stdio.h>

int main() {
    int userIn;
    scanf("%d", &userIn);
    printf("%d", (userIn > 0) ? userIn : -userIn);
    return 0;
}