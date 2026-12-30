#include <stdio.h>

int main() {
    int N;
    float sum = 0;
    scanf("%d", &N);
    float arr[N];
    for (int i = 0; i < N; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    float avg = sum / N;
    printf("%.2f\n", avg);
    if (N == 1) {
        printf("%.2f", arr[0] - avg);
    } else {
        for (int i = 0; i < N - 1; i++) printf("%.2f,", arr[i] - avg);
        printf("%.2f", arr[N - 1] - avg);
    }

    return 0;
}