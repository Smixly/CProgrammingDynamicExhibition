#include <stdio.h>

#define MAX_SIZE 100005

void swap(int* A, int* B) {
    int tmp = *A;
    *A = *B;
    *B = tmp;
}

void I(int arr[], size_t* N) {
    scanf("%zd", N);
    for (size_t i = 0; i < *N; i++) scanf("%d", arr + i);
}

void R(int arr[], size_t N) {
    for (size_t i = 0; i < N / 2; i++) {
        swap(arr + i, arr + (N-1 - i));
    }
}

void A(const int arr[], size_t N) {
    if (N == 0) {
        printf("Sum=0,Average=0.000000\n");
        return;
    }
    int sum = 0;
    float avg = 0.;
    for (size_t i = 0; i < N; i++) sum += arr[i];
    avg = (float)sum / (float)N;
    printf("Sum=%d,Average=%f\n", sum, avg);
}

void S(int arr[], size_t N) {
    const int SMALLER = 1;
    const int GREATER = 2;
    int X;
    scanf("%d", &X);

    for (size_t i = 0; i < N; i++) {
        for (size_t j = 0; j < N - i - 1; j++) {
            if        (X == SMALLER && arr[j] > arr[j+1]) {
                swap(arr + j, arr + (j+1));
            } else if (X == GREATER && arr[j] < arr[j+1]) {
                swap(arr + j, arr + (j+1));
            }
        }
    }
}

void P(const int arr[], size_t N) {
    if (N == 1) {
        printf("%d\n", arr[0]);
        return;
    }
    printf("%d", arr[0]);
    for (size_t i = 1; i < N; i++) printf(" %d", arr[i]);
    printf("\n");
}

void U(int arr[], size_t* N) {
    int X;
    scanf("%d", &X);
    arr[(*N)++] = X;
}

void interface(char command, int arr[], size_t* N) {
    switch (command) {
        case 'I': I(arr, N); break;
        case 'R': R(arr, *N); break;
        case 'A': A(arr, *N); break;
        case 'S': S(arr, *N); break;
        case 'P': P(arr, *N); break;
        case 'U': U(arr, N); break;
    }
}

int main() {
    size_t N = 0;
    int arr[MAX_SIZE];
    char cmd;
    while (scanf("%c", &cmd) == 1) {
        interface(cmd, arr, &N);
    }
    return 0;
}