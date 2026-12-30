#include <stdio.h>
#include <string.h>

#define MAXN 20

int bin_to_dec(char bN[MAXN]) {
    const size_t L = strlen(bN);
    int N = 0;
    for (size_t i = 0; i < L; i++) {
        N = N * 2 + (bN[i] - '0');
    }
    return N;
}

int main() {
    char str[MAXN];
    while (scanf("%19s", str) == 1)
    {
        if (str == "\n" || str == EOF || str == "\0") break;
        printf("%d\n", bin_to_dec(str));
    }
    return 0;
}