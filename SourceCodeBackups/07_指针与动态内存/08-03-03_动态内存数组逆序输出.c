#include <stdio.h>
#include <stdlib.h>


int main() {
    int NUM;
    scanf("%d", &NUM);
    int* arr = (int*)malloc(NUM * sizeof(int));
    for (int i = 0; i < NUM; i++) scanf("%d", arr + i);
    printf("%d", arr[NUM-1]);
    for (int i = NUM-2; i >= 0; i--) printf(" %d", arr[i]);
    return 0;
}