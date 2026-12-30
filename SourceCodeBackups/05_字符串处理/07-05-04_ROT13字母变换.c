#include <stdio.h>

const int MAX_SIZE = 101;

char transform(char c) {
    if (c >= 'A' && c <= 'M') return c + 'N' - 'A';
    else if (c >= 'N' && c <= 'Z') return c - 'N' + 'A';
    else return c;
}

int main(void) {
    char word[MAX_SIZE];
    while (fgets(word, sizeof word, stdin) != NULL) {
        for (int i = 0; word[i] != '\0'; i++) {
            word[i] =  transform(word[i]);
        }
        printf("%s", word);
    }

    return 0;
}