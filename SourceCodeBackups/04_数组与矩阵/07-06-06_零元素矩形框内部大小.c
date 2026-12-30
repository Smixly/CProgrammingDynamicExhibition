#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    int matrix[N][N];
    for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) scanf("%d", &matrix[i][j]);

    int H = 0, foundH = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] == 0) {
                H++;
                foundH = 1;
            }
        }
        if (foundH) break;
    }
    int W = 0, foundW = 0;
    for (int j = 0; j < N; j++) {
        for (int i = 0; i < N; i++) {
            if (matrix[i][j] == 0) {
                W++;
                foundW = 1;
            }
        }
        if (foundW) break;
    }

    printf("%d", (W - 2) * (H - 2));
    return 0;
}