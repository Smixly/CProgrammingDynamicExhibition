#include <stdio.h>
#include <ctype.h>

int main(void) {
    char str[101];              /* 最多100个字符 + '\0' */
    int count = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        char c = (char)toupper((unsigned char)str[i]);
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}