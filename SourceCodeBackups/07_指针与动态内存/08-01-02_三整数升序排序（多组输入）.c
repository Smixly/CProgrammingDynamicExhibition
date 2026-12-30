#include <stdio.h>

void swap(int* A, int* B) {
    int tmp = *A;
    *A = *B;
    *B = tmp;
}

void bubble_sort(int arr[], int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-i-1; j++) {
            if (arr[j] > arr[j + 1]) swap(&arr[j], &arr[j + 1]);
        }
    }
}

int main() {
    int A, B, C;
    while (scanf("%d %d %d", &A, &B, &C) == 3) {
        int arr[3] = {A, B, C};
        bubble_sort(arr, 3);
        printf("%d %d %d\n", arr[0], arr[1], arr[2]);
    }
    return 0;
}