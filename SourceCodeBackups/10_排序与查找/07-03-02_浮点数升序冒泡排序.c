#include <stdio.h>

void swap(float* a, float* b) {
    float tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble_sort(float arr[], int N) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N-i-1; j++)
            if (arr[j] > arr[j+1]) swap(&arr[j], &arr[j+1]);
}

int main() {
    int N;
    scanf("%d", &N);
    float arr[N];
    for (int i = 0; i < N; i++) scanf("%f", &arr[i]);

    bubble_sort(arr, N);
    for (int i = 0; i < N; i++) printf("%.4f ", arr[i]);

    return 0;
}