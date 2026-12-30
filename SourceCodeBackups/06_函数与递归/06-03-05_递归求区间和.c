#include <stdio.h>

int sum_range(int A, int B) {
    if (A == B) return A;
    return B + sum_range(A, B - 1);
}

int main() {
    int A, B;
    scanf("%d %d", &A, &B);
    printf("%d", sum_range(A, B));
    return 0;
}