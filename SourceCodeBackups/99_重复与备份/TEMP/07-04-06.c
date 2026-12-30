#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    if (N == 1) {
        printf("1");
        return 0;
    } else if (N == 2) {
        printf("1\n1 1");
        return 0;
    }
    int YH[N + 1][N + 1];
    YH[0][0] = 1, YH[1][0] = 1, YH[1][1] = 1;
    for (int i = 0; i <= N; i++) {
        YH[i][0] = 1, YH[i][i] = 1;
        for (int j = 1; j < i; j++) YH[i][j] = YH[i - 1][j - 1] + YH[i - 1][j];
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%d", YH[i][j]);
            if (j < i) printf(" ");
        }
        printf("\n");
    }
    return 0;
}