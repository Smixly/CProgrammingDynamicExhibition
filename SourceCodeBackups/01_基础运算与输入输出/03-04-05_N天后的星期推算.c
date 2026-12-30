#include <stdio.h>

int main() {
    int D, N;
    scanf("%d %d", &D, &N);
    D = (D + N) % 7;
    if (D == 0) D = 7;
    printf("%d", D);
    return 0;
}