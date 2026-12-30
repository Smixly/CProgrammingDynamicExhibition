#include <stdio.h>

int main() {
    char userIn;
    scanf("%c", &userIn);
    if ((userIn >= 'a' && userIn <= 'z') || (userIn >= 'A' && userIn <= 'Z'))
        printf("'%c' is a Letter.", userIn);
    else
        printf("'%c' is not a Letter.", userIn);
    return 0;
}