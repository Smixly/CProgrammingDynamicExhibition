#include <stdio.h>

int main() {
    int M, N;
    scanf("%d %d", &M, &N);
    int matrixA[M][N], matrixB[M][N], matrixC[M][N];
    for (int i = 0; i < M; i++) for (int j = 0; j < N; j++) scanf("%d", &matrixA[i][j]);
    for (int i = 0; i < M; i++) for (int j = 0; j < N; j++) scanf("%d", &matrixB[i][j]);
    for (int i = 0; i < M; i++) for (int j = 0; j < N; j++) matrixC[i][j] = matrixA[i][j] + matrixB[i][j];

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d", matrixC[i][j]);
            if (j < N - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}