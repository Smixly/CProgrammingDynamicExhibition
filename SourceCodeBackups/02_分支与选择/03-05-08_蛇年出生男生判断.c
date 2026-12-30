#include <stdio.h>

int main() {
    char id[19];
    scanf("%s", &id);

    int Y = (id[6] - '0') * 1000 + (id[7] - '0') * 100 + (id[8] - '0') * 10 + (id[9] - '0');
    int M = (id[10] - '0') * 10 + (id[11] - '0');
    int D = (id[12] - '0') * 10 + (id[13] - '0');
    int G = (id[16] - '0') % 2; //奇数1为男孩，偶数0为女孩
    
    if (G && Y == 2025 && ( M > 1 || (M == 1 && D >= 29) ) ) {
        printf("YES");
        return 0;
    } else if (G && Y == 2026 && (M < 2 || (M == 2 && D <= 16) ) ) {
        printf("YES");
        return 0;
    }
    printf("NO");
    return 0;

}