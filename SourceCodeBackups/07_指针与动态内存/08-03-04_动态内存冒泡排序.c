#include <stdio.h>
#include <stdlib.h>

void swap(int* A, int* B) {
    int tmp = *A;
    *A = *B;
    *B = tmp;
}

void bubble_sort(int* arr, int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-i-1; j++) {
            if (arr[j] > arr[j + 1]) swap(arr + j, arr + (j+1));
        }
    }
}

int main() {
    int N;
    scanf("%d", &N);
    int* arr = (int*)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) scanf("%d", arr + i);

    bubble_sort(arr, N);

    printf("%d", arr[0]);
    for (int i = 1; i < N; i++) printf(" %d", arr[i]);

    free(arr);
    return 0;
}