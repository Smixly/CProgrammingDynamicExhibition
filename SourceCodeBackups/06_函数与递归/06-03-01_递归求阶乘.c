#include <stdio.h>

#define ll long long

ll factorial(ll N) {
    if (N == 0) return 1;
    return N * factorial(N - 1);
}

int main() {
    ll n;
    scanf("%lld", &n);
    printf("%lld!=%lld", n, factorial(n));
    return 0;
}