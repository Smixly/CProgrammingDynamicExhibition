#include <stdio.h>

void swap(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble_sort(int arr[], int N) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N-i-1; j++) {
            if (arr[j] > arr[j+1]) swap(&arr[j], &arr[j+1]);
        }
    }
}

int solve(int N) {
    int digits[4];
    for (int i = 0; i < 4; i++) {
        digits[i] = N % 10;
        N /= 10;
    }
    bubble_sort(digits, 4);
    int max = digits[3] * 1000 + digits[2] * 100 + digits[1] * 10 + digits[0];
    int min = digits[0] * 1000 + digits[1] * 100 + digits[2] * 10 + digits[3];
    printf("%04d-%04d=%04d\n", max, min, max - min);
    return max - min;
}

int main() {
    int X;
    scanf("%d", &X);
    while (X != 6174) {
        X = solve(X);
    }
    return 0;
}