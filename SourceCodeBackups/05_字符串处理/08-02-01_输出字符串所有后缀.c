#include <stdio.h>
#include <string.h>

enum CONSTRAITS {
    MAX_SIZE = 60
};

int main() {
    char str[MAX_SIZE];
    scanf("%s", str);

    int L = strlen(str);
    for (int i = 0; i < L; i++) {
        for (int j = i; j < L; j++) {
            printf("%c", str[j]);
        }
        printf("\n");
    }

    return 0;
}