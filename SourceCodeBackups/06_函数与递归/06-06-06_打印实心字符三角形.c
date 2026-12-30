#include<stdio.h>

void print_star(int n, char c) {
    for (int i = 0; i < n; i++) printf("%c", c);
}
void print_space(int n) {
    for (int i = 0; i < n; i++) printf(" ");
}

int main() {
    int N;
    char C;
    scanf("%d %c", &N, &C);
    for (int i = 1; i <= N; i++) {
        print_space(N - i);
        print_star(2 * i - 1, C);
        printf("\n");
    }
    return 0;
}