#include <stdio.h>

int main() {
    int M, N, P;
    scanf("%d %d %d", &M, &N, &P);
    int matrixA[M][N], matrixB[N][P]; int matrixC[M][P];
    for (int i = 0; i < M; i++) for (int j = 0; j < N; j++) scanf("%d", &matrixA[i][j]);
    for (int i = 0; i < N; i++) for (int j = 0; j < P; j++) scanf("%d", &matrixB[i][j]);
    for (int i = 0; i < M; i++) for (int j = 0; j < P; j++) matrixC[i][j] = 0;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < P; j++) {
            for (int k = 0; k < N; k++) {
                matrixC[i][j] += matrixA[i][k] * matrixB[k][j];
            }
        }
    }


    for (int i = 0; i < M; i++) {
        for (int j = 0; j < P; j++) {
            printf("%d", matrixC[i][j]);
            if (j < P - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}