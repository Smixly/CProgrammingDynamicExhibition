#include <stdio.h>

int main() {
    int A1, A2, A3, S;
    char O1, O2;
    scanf("%d%c%d%c%d", &A1, &O1, &A2, &O2, &A3);

    switch (O1) {
        case '+':
            switch (O2) {
                case '+': S = A1 + A2 + A3; break;
                case '-': S = A1 + A2 - A3; break;
                case '*': S = A1 + A2 * A3; break;
                case '/': S = A1 + A2 / A3; break;
                default: break;
            }
            break;
        case '-':
            switch (O2) {
                case '+': S = A1 - A2 + A3; break;
                case '-': S = A1 - A2 - A3; break;
                case '*': S = A1 - A2 * A3; break;
                case '/': S = A1 - A2 / A3; break;
                default: break;
            }
            break;
        case '*':
            switch (O2) {
                case '+': S = A1 * A2 + A3; break;
                case '-': S = A1 * A2 - A3; break;
                case '*': S = A1 * A2 * A3; break;
                case '/': S = A1 * A2 / A3; break;
                default: break;
            }
            break;
        case '/':
            switch (O2) {
                case '+': S = A1 / A2 + A3; break;
                case '-': S = A1 / A2 - A3; break;
                case '*': S = A1 / A2 * A3; break;
                case '/': S = A1 / A2 / A3; break;
                default: break;
            }
            break;
        default: break;
    }

    printf("%d", S);

    return 0;
}