#include <stdio.h>

int main() {
    int M, D;
    scanf("%d %d", &M, &D);

    if (M == 2) {
        if (D > 0 && D <= 28) printf("YES");
        else printf("NO");
    } else if (M > 12 || M <= 0) {
        printf("NO");
    } else if ((M <= 7 && M % 2 == 1) || (M >= 8 && M % 2 == 0)) {
        if (D > 0 && D <= 31) printf("YES");
        else printf("NO");
    } else {
        if (D > 0 && D <= 30) printf("YES");
        else printf("NO");
    }

    return 0;
}