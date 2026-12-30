#include <stdio.h>

void swap(int* a, int* b);
void bubbleSort(int arr[], int N);

int main() {
    int arr[5]; 
    for (int i = 0; i < 5; i++) scanf("%d", &arr[i]);
    bubbleSort(arr, 5);
    printf("%d - %d\n", 1, arr[0]);
    int index = 1;
    for (int i = 1; i < 5; i++) {
        if (arr[i] < arr[i - 1]) index += i - index + 1;
        printf("%d - %d\n", index, arr[i]);
    }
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
            if (arr[j] < arr[j+1]) swap(&arr[j], &arr[j+1]);
        }
    }
}