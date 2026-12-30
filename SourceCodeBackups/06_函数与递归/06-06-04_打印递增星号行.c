#include<stdio.h>

void star(int n) {
    const int total = 2 * n - 1;
    for (int i = 0; i < total; i++) printf("*");
    printf("\n");
}

int main(){
    int N;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) star(i);
    return 0;
}