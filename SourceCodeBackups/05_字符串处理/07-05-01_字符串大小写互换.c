#include <stdio.h>
#include <stdlib.h>

int INPUT_LINE(char* S) {
    int i = 0;
    char c;
    while(scanf("%c", &c) == 1) {
        if (c == '\0' || c == '\n') return i;
        S[i++] = c;
    }
    return i;
}

int main() {
    char* str = malloc(105 * sizeof(char));
    INPUT_LINE(str);

    int index = 0;
    while (str[index] != '\0') {
        char c = str[index];
        if (c >= 'a' && c <= 'z')
            printf("%c", c - 'a' + 'A');
        else if (c >= 'A' && c <= 'Z')
            printf("%c", c - 'A' + 'a');
        else
            printf("%c", c);
        index++;
    }

    return 0;
}