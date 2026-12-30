#include <stdio.h>

int main() {
    int N, H;
    scanf("%d", &N);
    int appleHeight[N];
    for (int i = 0; i < N; i++) scanf("%d", &appleHeight[i]);
    scanf("%d", &H);

    int ans = 0;
    for (int i = 0; i < N; i++) {
        if (H >= appleHeight[i]) ans++;
    }

    printf("%d", ans);
    return 0;
}