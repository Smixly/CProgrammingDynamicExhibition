#include <stdio.h>

int main() {
    int P, C;
    scanf("%d %d", &P, &C);

    switch (P) {
        case 1:
            if (C == 2) printf("You Win!");
            else if (C == 3) printf("Computer Win!");
            else printf("Same!");
            break;
        case 2:
            if (C == 3) printf("You Win!");
            else if (C == 1) printf("Computer Win!");
            else printf("Same!");
            break;
        case 3:
            if (C == 1) printf("You Win!");
            else if (C == 2) printf("Computer Win!");
            else printf("Same!");
            break;
    }

    return 0;
}