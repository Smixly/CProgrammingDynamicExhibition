#include <stdio.h>

int is_palindrome(int N) {
    int pN = 0;
    int oN = N;
    while (N > 0) {
        pN = pN * 10 + N % 10;
        N /= 10;
    }
    return (pN == oN);
}

int main() {
    int A, B;
    scanf("%d %d", &A, &B);

    int first_flag = 0;
    for (int i = A; i <= B; i++) {
        if (is_palindrome(i)) {
            if (first_flag == 0) first_flag = 1;
            else printf(",");
            printf("%d", i);
        }
    }
    return 0;
}