#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    char names[100][21];
    char phones[100][21];

    for (int i = 0; i < n; i++) {
        scanf("%20s %20s", names[i], phones[i]);
    }

    printf("+---------------------------------------------+\n");
    printf("| %-20s | %-20s |\n", "name", "phone");
    printf("+----------------------+----------------------+\n");

    for (int i = 0; i < n; i++) {
        printf("| %-20s | %-20s |\n", names[i], phones[i]);

        if (i < n - 1) {
            printf("+----------------------+----------------------+\n");
        } else {
            printf("+---------------------------------------------+\n");
        }
    }

    if (n == 0) {
        printf("+---------------------------------------------+\n");
    }

    return 0;
}