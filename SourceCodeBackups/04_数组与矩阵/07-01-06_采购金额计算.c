#include <stdio.h>
# define MAXN 10005

int main() {
    int N;
    scanf("%d", &N);
    float cost[N];
    int num[N];
    for (int i = 0; i < N; i++) scanf("%f", &cost[i]);
    for (int i = 0; i < N; i++) scanf("%d", &num[i]);

    float totalCost = 0;
    for (int i = 0; i < N; i++) totalCost += cost[i] * (float)num[i];
    printf("采购金额 = %.2f", totalCost);

    return 0;
}