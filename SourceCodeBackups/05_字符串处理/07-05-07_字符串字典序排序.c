#include <stdio.h>
#include <string.h>

void swap(char A[], char B[]) {
    char tmp[80];
    strcpy(tmp, A);
    strcpy(A, B);
    strcpy(B, tmp);
}

int cmp(char* A, char* B) {
    const int SWAP_SIGN = 1;
    const int HOLD_SIGN = 0;

    for (int i = 0; ; i++) {
        if (A[i] == '\0' && B[i] == '\0') return HOLD_SIGN;
        if (A[i] == '\0') return HOLD_SIGN;
        if (B[i] == '\0') return SWAP_SIGN;

        if (A[i] != B[i])
            return A[i] > B[i];
        else
            continue;
    }
}

int main()
{
    char s[100][80];
    int i, j, n;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%s", s[i]);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (cmp(s[j], s[j + 1])) swap(s[j], s[j+1]);
        }
    }
    
    
    for (i = 0; i < n; i++)
        puts(s[i]);
}