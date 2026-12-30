#include <stdio.h>

int main() {
    int H, M;
    scanf("%d:%d", &H, &M);
    int T = H * 60 + M;
    T -= 1;
    if (T < 0) T += 24 * 60;
    printf("%d:%d", T/60, T%60);
    return 0;
}