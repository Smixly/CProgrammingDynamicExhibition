#include <stdio.h>

void swap(int* a, int* b);
void bubbleSort(int arr[], int N);

int main() {
    int N = 0, arr[4];
    while (N < 4 && scanf("%d", &arr[N]) == 1) {
        N++;
    }
    bubbleSort(arr, N);
    for (int i = 0; i < N; i++) printf("%d ", arr[i]);
    return 0;
}

void swap(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubbleSort(int arr[], int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-i-1; j++) {
            if (arr[j] > arr[j+1]) swap(&arr[j], &arr[j+1]);
        }
    }
}