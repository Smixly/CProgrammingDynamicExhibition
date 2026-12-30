#include <stdio.h>
#include <string.h>

#define MAXN 25

static int is_alphabet(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <+ 'Z');
}
static int is_num(char c) {
    return (c >= '0' && c <= '9');
}
int is_valid(char str[MAXN]) {
    enum SIGN {
        FALSE = 0,
        TRUE  = 1
    };
    const size_t L = strlen(str);
    if (!is_alphabet(str[0]) && str[0] != '_') return FALSE;
    for (size_t i = 1; i < L; i++) {
        if (!is_alphabet(str[i]) && !is_num(str[i]) && str[i] != '_')
            return FALSE;
    }
    return TRUE;
}

int main() {
    char str[MAXN];
    scanf("%s", &str);
    
    if (is_valid(str)) printf("yes");
    else printf("no");
    return 0;
}