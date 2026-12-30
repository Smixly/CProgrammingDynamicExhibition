#include <stdio.h>

void insertion_sort(float arr[], int N) {
    for (int i = 0; i < N; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && key < arr[j]) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int N;
    scanf("%d", &N);
    float arr[N];
    for (int i = 0; i < N; i++) scanf("%f", &arr[i]);

    insertion_sort(arr, N);
    for (int i = 0; i < N; i++) printf("%.0f ", arr[i]);

    return 0;
}