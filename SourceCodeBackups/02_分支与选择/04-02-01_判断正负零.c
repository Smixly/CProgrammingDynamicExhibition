#include <stdio.h>

int main() {
    int userIn;
    scanf("%d", &userIn);

    if (userIn > 0) 
        printf("+");
    else if (userIn < 0)
        printf("-");
    else
        printf("0");
    
    return 0;
}