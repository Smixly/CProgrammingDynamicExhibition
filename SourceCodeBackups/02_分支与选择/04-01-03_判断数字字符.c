#include <stdio.h>

int main() {
    char userIn;
    scanf("%c", &userIn);
    if (userIn >= '0' && userIn <= '9') printf("'%c' is a Digit.", userIn);
    else printf("'%c' is not a Digit.", userIn);
    return 0;
}