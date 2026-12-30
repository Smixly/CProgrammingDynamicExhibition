#include <stdio.h>

int main() {
    int userIn;
    scanf("%d", &userIn);
    printf("%s", (userIn % 2 == 0) ? "Even" : "Odd");
    return 0;
}