#include <stdio.h>

int main() {
    long long N;
    scanf("%lld", &N);
    
    int last4 = N % 10000;
    
    int reversedNum = 0;
    for(int i = 0; i < 4; i++) {
        reversedNum = reversedNum * 10 + last4 % 10;
        last4 /= 10;
    }
    
    printf("%d\n", reversedNum);
    
    return 0;
}