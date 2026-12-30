#include <stdio.h>
#include <string.h>

enum CONSTRAITS {
    MAX_SIZE = 105
};

int main() {
    char str[MAX_SIZE];

    fgets(str, sizeof str, stdin);
    str[strcspn(str, "\n")] = '\0';
    int L = strlen(str);
    
    int l = 0, d = 0, s = 0;
    for (int i = 0; i < L; i++) {
        if (str[i] >= '0' && str[i] <= '9') d++;
        else if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) l++;
        else s++;
    }

    printf("Letter:%d\n", l);
    printf("Digit :%d\n", d);
    printf("Symbol:%d\n", s);
    return 0;
}