#include <stdio.h>
#include <stdbool.h>

#define COUNT      10000
#define MAX_PRIME  104729   /* 第 10000 个素数是 104729 */

int primes[COUNT];

void generate_primes(void) {
    static bool composite[MAX_PRIME + 1] = {false};
    int cnt = 0;

    for (int i = 2; i <= MAX_PRIME && cnt < COUNT; i++) {
        if (!composite[i]) {
            primes[cnt++] = i;

            /* 标记 i 的倍数 */
            if ((long long)i * i <= MAX_PRIME) {
                for (long long j = (long long)i * i; j <= MAX_PRIME; j += i) {
                    composite[j] = true;
                }
            }
        }
    }
}

int main(void) {
    generate_primes();

    int N;
    scanf("%d", &N);

    int pos = -1;   /* 数组下标，从 0 开始 */
    for (int i = 0; i < COUNT; i++) {
        if (primes[i] == N) {
            pos = i;
            break;
        }
        if (primes[i] > N) {
            break;
        }
    }

    if (pos != -1) {
        printf("%d是第%d个素数\n", N, pos + 1);
    } else {
        printf("%d不在表内\n", N);
    }

    return 0;
}