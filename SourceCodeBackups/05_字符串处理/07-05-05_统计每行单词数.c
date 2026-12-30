#include <stdio.h>

const int MAX_SIZE = 201;

int main(void) {
    char line[MAX_SIZE];
    while (fgets(line, sizeof line, stdin) != NULL) {
        int cnt = 0;
        if (line[0] != ' ') cnt++;
        for (int i = 1; line[i] != '\0'; i++) {
            if (line[i - 1] == ' ' && line[i] != ' ') cnt++;
        }
        printf("%d\n", cnt);
    }

    return 0;
}