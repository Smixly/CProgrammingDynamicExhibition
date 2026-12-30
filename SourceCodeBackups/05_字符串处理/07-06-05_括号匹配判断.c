#include <stdio.h>
#include <string.h>

const int MAX_SIZE = 10005;
const int MAX_NUM  = 100;

int match(char str[]) {
    int N = strlen(str);
    int match_pool[N];
    int index = 0;
    for (int i = 0; i < N; i++) {
        if ( str[i] == '(' ) 
            match_pool[index++] = 1;
        if ( str[i] == '[' ) 
            match_pool[index++] = 2;
        if ( str[i] == ')' ) {
            if ( match_pool[index - 1] == 1 ) index--;
            else return 0;
        }
        if ( str[i] == ']' ) {
            if ( match_pool[index - 1] == 2 ) index--;
            else return 0;
        }
    }
    if (index == 0) return 1;
    else return 0;
}

int main() {
    int N;
    char L[MAX_NUM][MAX_SIZE];
    scanf("%d", &N);
    for (int i = 0; i < N; i++) scanf("%s", &L[i]);

    for (int i = 0; i < N; i++) {
        if (match(L[i])) printf("Yes\n");
        else printf("No\n");
    }
    return 0;
}