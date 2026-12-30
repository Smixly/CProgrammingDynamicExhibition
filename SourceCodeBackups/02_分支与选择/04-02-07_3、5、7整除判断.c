#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    int isDivided = (x % 3 == 0) + (x % 5 == 0) + (x % 7 == 0);
    
    switch (isDivided) {
        case 1:
            if (x % 3 == 0) printf("3");
            if (x % 5 == 0) printf("5");
            if (x % 7 == 0) printf("7");
            break;
        case 2:
            if (x % 3 != 0) printf("5 7");
            if (x % 5 != 0) printf("3 7");
            if (x % 7 != 0) printf("3 5");
            break;
        case 3:
            printf("3 5 7");
            break;
        default:
            printf("n");

    }
    return 0;

}