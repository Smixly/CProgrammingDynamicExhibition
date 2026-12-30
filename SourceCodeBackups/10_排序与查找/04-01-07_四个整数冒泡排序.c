#include <stdio.h>

void swap(int* a, int* b);
void bubbleSort(int arr[], int N);

int main() {
    int arr[4];
    scanf("%d %d %d %d", &arr[0], &arr[1], &arr[2], &arr[3]);
    bubbleSort(arr, 4);
    printf("%d %d %d %d", arr[0], arr[1], arr[2], arr[3]);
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