#include <stdio.h>

enum CONSTRAITS {
    MAX_SIZE = 100
};

int main(void) {
    int N;
    int arr[MAX_SIZE];
    scanf("%d", &N);
    for (int i = 0; i < N; i++) scanf("%d", arr + i);

    for (int i = 1; i < N - 1; i++) {
        if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
            printf("[%d]", arr[i]);
        }
    }
    return 0;
}