#include <stdio.h>
#include <string.h>

const int MAX_SIZE = 201;

int get_length(char arr[]) {
    int L = 0;
    while (arr[L] != '\0') L++;
    return L;
}

int main(void) {
    char line[MAX_SIZE];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("%d\n", get_length(line));
    }
    return 0;
}