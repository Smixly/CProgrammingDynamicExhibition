#include <stdio.h>

int abs(int x) {
    if (x < 0) return -x;
    else return x;
}

int main() {
    int N, X;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++) scanf("%d", &arr[i]);
    scanf("%d", &X);
    
    int nearest = abs(X - arr[0]);
    for (int i = 0; i < N; i++) nearest = (nearest < abs(arr[i] - X)) ? nearest : abs(arr[i] - X);
    for (int i = 0; i < N; i++)
        if (abs(arr[i] - X) == nearest) {
            printf("%d", arr[i]);
            return 0;
        }

    return 0;
}