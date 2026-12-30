#include <stdio.h>

void swap(int* A, int* B) {
    int tmp = *A;
    *A = *B;
    *B = tmp;
}

void selection_sort(int arr[], int N) {
    for (int i = 0; i < N; i++) {
        int minIndex = i;
        for (int j = i + 1; j < N; j++) {
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        if (minIndex != i) swap(&arr[i], &arr[minIndex]);
    }
}

int main() {
    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++) scanf("%d", &arr[i]);
    selection_sort(arr, N);
    printf("%d", arr[0]);
    for (int i = 1; i < N; i++) printf(" %d", arr[i]);
    return 0;
}