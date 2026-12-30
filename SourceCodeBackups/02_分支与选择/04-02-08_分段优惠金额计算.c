#include <stdio.h>

int main() {
    int A;
    char G, C;
    scanf("%d %c %c", &A, &G, &C);

    if      (G == 'M' && A >= 70)          printf("0");
    else if (G == 'F' && A >= 65)          printf("0");
    else if (A <= 11)                      printf("0");
    else if (C == 'C' || C == 'X')         printf("0");
    else if (A >= 12 && A <= 18)           printf("120");
    else if (G = 'M' && A >= 60 && A<= 69) printf("120");
    else if (G = 'F' && A >= 55 && A<= 64) printf("120");
    else                                   printf("180");

    return 0;
}