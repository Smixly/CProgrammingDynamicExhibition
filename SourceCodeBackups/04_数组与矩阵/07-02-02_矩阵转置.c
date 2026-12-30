#include <stdio.h>

int M, N;

void transform_matrix(int sourceMatrix[][N], int targetMatrix[][M]) {
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            targetMatrix[j][i] = sourceMatrix[i][j];
        }
    }
}

int main() {
    scanf("%d %d", &M, &N);
    int matrix[M][N], tMatrix[N][M];
    for (int i = 0; i < M; i++) for (int j = 0; j < N; j++) scanf("%d", &matrix[i][j]);

    transform_matrix(matrix, tMatrix);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            printf("%d", tMatrix[i][j]);
            if (j < M - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}