#include <stdio.h>
#include <string.h>

#define MAXN 205

static int decrypt(char c, int offset, int N) {
    if (c >= 'A' && c <= 'Z') {
        return (c - 'A' - offset + N) % N; 
    } else {
        return -1;
    }
}
void decrypt_output(char code[MAXN]) {
    const char abc[26] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    const size_t size = strlen(code);
    for (size_t i = 0; i < size; i++) {
        int seed = decrypt(code[i], 5, 26);
        if (seed == -1) putchar(code[i]);
        else putchar(abc[seed]);
    }
}

int main() {
    char str[MAXN];
    fgets(str, sizeof str, stdin);
    
    decrypt_output(str);

    return 0;
}