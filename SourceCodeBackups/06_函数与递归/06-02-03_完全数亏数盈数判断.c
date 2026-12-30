#include <stdio.h>

int sum_realFactors(int N) {
    int sum = 1;
    int factor;
    for (factor = 2; factor * factor < N; factor++) {
        if (N % factor == 0) {
            sum += factor;
            sum += N / factor;
        }
    }
    if (factor * factor == N) sum += factor;
    return sum;
}
int is_completeNum(int N) {
    return (sum_realFactors(N) - N);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d 的真约数之和为: %d\n", n, sum_realFactors(n));
    if (is_completeNum(n) == 0) printf("%d 是完全数", n);
    else if (is_completeNum(n) < 0) printf("%d 是亏数", n);
    else printf("%d 是盈数", n);
    return 0;
}