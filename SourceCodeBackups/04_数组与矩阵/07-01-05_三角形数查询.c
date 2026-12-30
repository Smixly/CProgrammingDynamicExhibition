#include <stdio.h>
# define MAXN 10005

int main() {
    int triangleNum[MAXN];
    triangleNum[1] = 1;
    for (int i = 2; i <= 10000; i++) {
        triangleNum[i] = triangleNum[i - 1] + i;
    }

    int N, numThisLine = 1;
    while ( scanf("%d", &N) == 1 ) {
        printf("%d", triangleNum[N]);
        if (numThisLine == 10) {
            printf("\n");
            numThisLine = 1;
        } else {
            printf(" ");
            numThisLine++;
        }
    }

    return 0;
}