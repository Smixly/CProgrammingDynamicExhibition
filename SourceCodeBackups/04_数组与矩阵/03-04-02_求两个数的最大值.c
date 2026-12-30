#include <stdio.h>

int maxOfArr(int arr[], int N) {
    int max = arr[0];
    for (int i = 0; i < N; i++) {
        max = (arr[i] > max) ? arr[i] : max;
    }
    return max;
}

void solve(int N) {
    int arr[N];
    for (int i = 0; i < N; i++) scanf("%d", &arr[i]);
    printf("%d", maxOfArr(arr, N));
}

int main() {
    solve(2);
    return 0;
}