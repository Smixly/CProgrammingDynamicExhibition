#include <stdio.h>

int main() {
    int prev, x;
    
    if (scanf("%d", &prev) != 1) {
        printf("0\n");
        return 0;
    }
    
    int up = 1;    // 当前严格递增连续段长度
    int down = 1;  // 当前严格递减连续段长度
    int ans = 1;
    
    while (scanf("%d", &x) == 1) {
        if (x > prev) {
            up++;
            down = 1;
        } else if (x < prev) {
            down++;
            up = 1;
        } else {
            up = 1;
            down = 1;
        }
        
        if (up > ans) ans = up;
        if (down > ans) ans = down;
        
        prev = x;
    }
    
    if (ans < 2) {
        printf("0\n");
    } else {
        printf("%d\n", ans);
    }
    
    return 0;
}