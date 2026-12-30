#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    int matrix[N][N], seed = 1;

    for (int i = 0; i < N; i++) {
        if (i % 2 == 0) {
            for (int j = 0; j < N; j++) {
                matrix[i][j] = seed;
                seed++;
            }
        } else {
            for (int j = N - 1; j >= 0; j--) {
                matrix[i][j] = seed;
                seed++;
            }
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%.3d", matrix[i][j]);
            if (j < N - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}