#include <stdio.h>
#include <stdlib.h>

int main() {
    int* N = (int*)malloc(sizeof(int));
    while ( scanf("%d", N) == 1 ) {
        printf("%d\n", (*N) * (*N));
    }
    return 0;
}