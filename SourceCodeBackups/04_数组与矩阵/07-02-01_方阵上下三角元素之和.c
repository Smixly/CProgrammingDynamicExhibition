#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    int matrix[N][N];
    for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) scanf("%d", &matrix[i][j]);
    
    int upperTriangleSum = 0, lowerTriangleSum = 0;
    for (int i = 0; i < N; i++) for (int j = N - 1; j >= i; j--) upperTriangleSum += matrix[i][j];
    for (int i = 0; i < N; i++) for (int j = 0;     j <= i; j++) lowerTriangleSum += matrix[i][j];

    printf("%d %d", upperTriangleSum, lowerTriangleSum);
    return 0;
}